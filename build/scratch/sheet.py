import sys,os
from PIL import Image
out,src=sys.argv[1],sys.argv[2]; only=sys.argv[3:] or ['farm','constr','palace','dock']
sfx=['','_dd','_opt','_dd2','_opt2','_wages','_upg','_coin','_worker']+[f'_ptab{i}' for i in range(8)]
W,H=400,200; C=6
rows=[]
for n in only: rows+= [f'b_{n}{x}' for x in sfx]
s=Image.new('RGB',(W*C,H*((len(rows)+C-1)//C)))
for i,k in enumerate(rows):
    p=f'build/out/shots/{k}.bmp' if src=='r' else f'build/out/orig_{k}.png'
    if os.path.exists(p): s.paste(Image.open(p).convert('RGB').crop((140,280,640,480)).resize((W,H)),((i%C)*W,(i//C)*H))
s.save(out)
