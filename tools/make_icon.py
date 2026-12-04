#!/usr/bin/env python3
"""Draws assets/launcher.ico (our own art: a sun setting over the sea behind an island palm).
Needs Pillow; the .ico is kept in the tree."""
import math, os
from PIL import Image, ImageDraw, ImageFilter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
S = 1024
img = Image.new('RGBA', (S, S), (0, 0, 0, 0))
# rounded tile with a sunset gradient
grad = Image.new('RGBA', (S, S))
gd = ImageDraw.Draw(grad)
top, mid, bot = (255, 122, 69), (233, 69, 96), (64, 36, 104)
for y in range(S):
    t = y / S
    c = [int(top[i] + (mid[i] - top[i]) * t / 0.6) if t < 0.6 else int(mid[i] + (bot[i] - mid[i]) * (t - 0.6) / 0.4) for i in range(3)]
    gd.line([(0, y), (S, y)], fill=(*c, 255))
mask = Image.new('L', (S, S), 0)
ImageDraw.Draw(mask).rounded_rectangle([40, 40, S - 40, S - 40], radius=220, fill=255)
img.paste(grad, (0, 0), mask)
d = ImageDraw.Draw(img)
# sun
cx, cy, r = S // 2, 560, 230
d.ellipse([cx - r, cy - r, cx + r, cy + r], fill=(255, 214, 102, 255))
# sea
sea = Image.new('RGBA', (S, S), (0, 0, 0, 0))
sd = ImageDraw.Draw(sea)
sd.rectangle([0, 620, S, S], fill=(22, 108, 140, 255))
for k, y in enumerate(range(660, 980, 70)):
    for x in range(-60, S + 60, 160):
        off = 80 if k % 2 else 0
        sd.arc([x + off, y, x + off + 120, y + 40], 200, 340, fill=(120, 210, 230, 255), width=14)
img.alpha_composite(Image.composite(sea, Image.new('RGBA', (S, S)), mask))
# island and palm
d.ellipse([470, 585, 900, 700], fill=(36, 24, 52, 255))
trunk = [(690 + 40 * math.sin(t / 12 * 1.2) - t * 6, 620 - t * 26) for t in range(13)]
d.line(trunk, fill=(36, 24, 52, 255), width=34, joint='curve')
tx, ty = trunk[-1]
for ang, ln, droop in ((15, 260, 150), (45, 200, 90), (90, 120, 40), (135, 200, 90), (165, 260, 150), (195, 210, 170), (-15, 210, 170)):
    a = math.radians(ang)
    mid = []
    for i in range(24):
        f = i / 23
        mid.append((tx + math.cos(a) * ln * f, ty - math.sin(a) * ln * f + droop * f * f))
    left, right = [], []
    for i, (x, y) in enumerate(mid):
        f = i / 23
        nx, ny = (mid[min(i + 1, 23)][0] - mid[max(i - 1, 0)][0]), (mid[min(i + 1, 23)][1] - mid[max(i - 1, 0)][1])
        L = math.hypot(nx, ny) or 1
        w = 38 * math.sin(math.pi * min(f * 1.15, 1)) + 4
        left.append((x - ny / L * w, y + nx / L * w)); right.append((x + ny / L * w, y - nx / L * w))
    d.polygon(left + right[::-1], fill=(36, 24, 52, 255))
d.ellipse([tx - 30, ty - 30, tx + 30, ty + 30], fill=(36, 24, 52, 255))
img = img.filter(ImageFilter.SMOOTH)
img.save(os.path.join(ROOT, 'assets', 'launcher.ico'), sizes=[(256, 256), (128, 128), (64, 64), (48, 48), (32, 32), (16, 16)])
img.resize((256, 256), Image.LANCZOS).save(os.path.join(ROOT, 'assets', 'launcher.png'))
print('assets/launcher.ico')
