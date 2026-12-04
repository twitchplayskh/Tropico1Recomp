import sys
U=float(sys.argv[2]) if len(sys.argv)>2 else 1.0
def P(x,y):   # 640x480 point at size 1.0 -> 1024x768 point at size U (the panel is split at x 1066 of
    # 3200: the left piece keeps to the bottom left, the right piece to the bottom right)
    if U==1.0: return x,y
    px=x*1.6*U + (1024*(1-U) if x*5>=1066 else 0)
    return round(px), round(768-(768-y*1.6)*U)
L=['# Building and person info panels at 640x480: each panel\'s drop-down (open, pick the second',
   '# option, reopen), wages tab, upgrade arrow, wage coins, a worker icon (person panel) and the',
   '# person panel\'s eight tabs. Loads the game-folder Autosave. Run at 640x480 with',
   '# TROPICO_SCRIPT_SCALE=2 TROPICO_RES=640x480, or on the original (tools/run_original.py) when',
   '# its settings are at 640x480.',
   '6000 move 310 215','8000 click 310 215','15000 move 365 200','16000 click 365 200',
   '20000 move 305 307','20500 click 305 307','20600 click 305 307']
t=34000
def a(c): L.append(f'{t} {c}')
def step(x,y,shot=None,wait=2000,ui=True):
    global t
    if ui: x,y=P(x,y)
    a(f'move {x} {y}'); t+=300; a(f'click {x} {y}'); t+=wait
    if shot: a(f'shot {shot}'); t+=300
DD=(407,441); WAGE=(492,416); UPG=(489,441); COIN=(450,406); WORK=(356,417)
def mini(x,y):
    global t; x,y=P(x,y); a(f'move {x} {y}'); t+=300; a(f'down {x} {y}'); t+=200; a(f'up {x} {y}'); t+=2000
def building(view,n,x,y):
    mini(*view); step(x,y,f'b_{n}',ui=False)
    step(*DD,f'b_{n}_dd'); step(407,426,f'b_{n}_opt'); step(*DD,f'b_{n}_dd2'); step(407,426,f'b_{n}_opt2')
    step(*WAGE,f'b_{n}_wages'); step(*UPG,f'b_{n}_upg'); step(*UPG)
    step(*COIN,f'b_{n}_coin'); step(*WORK,f'b_{n}_worker')
    for i in range(8): step(236+i*36,367,f'b_{n}_ptab{i}')
if U==1.0:
    building((59,371),'farm',310,255)
    building((57,367),'constr',205,85)
    building((55,359),'palace',560,215)
    building((55,359),'dock',110,150)
    mini(57,367); step(270,200,'b_teamst',ui=False)
else:   # island positions at 1024x768 with the larger island view of a smaller interface
    L[0:5]=[f'# Building and person info panels at interface size {U}, 1024x768 (scripts/building_menus.txt',
            f'# at 640x480 and 1.0, mapped). Run with TROPICO_SCRIPT_SCALE=2 TROPICO_UI_SCALE={U}.']
    building((59,371),'farm',505,500)
    building((59,371),'constr',270,175)
    building((59,371),'palace',560,70)
    building((55,359),'dock',300,370)
    step(330,330,'b_parch')          # on the panel parchment: nothing on the island is selected
    mini(59,371); step(400,700,'b_side',ui=False)   # the island between the panel's pieces takes clicks
a('quit'); open(sys.argv[1],'w').write('\n'.join(L)+'\n')
