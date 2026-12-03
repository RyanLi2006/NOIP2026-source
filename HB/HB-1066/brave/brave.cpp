#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
struct monster{
    ll atk=0,pos=0;
    bool operator < (const monster &a) const {
        return pos<a.pos;
    }
};
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        monster ms[n+1];
        for(int i=1;i<=n;i++){
            cin>>ms[i].atk;
        }
        for(int i=1;i<=n;i++){
            cin>>ms[i].pos;
        }
        sort(ms+1,ms+1+n);
        ll b,y,r;
        while(q--){
            bool isWin[n+1]={0};//isWin_i is meaning if the brave won the i_th monster 
            cin>>b>>y>>r;
            int pos=n;//pos is current monster's position
            while(pos>0&&ms[pos].pos>=y){
                pos--;
            }
            pos++;
            if(pos==n+1){
                cout<<b<<' ';
                continue;
            }
            ll cur=ms[pos].pos-y,dir=1;//cur is current distance to next monster,dir is current direction(1 for +,-1 for -)
            ll atk=b;//atk is current attack
            int wonNum=0;//wonNum is the number of won
            while(r>=cur){
                if(wonNum==n){
                    break;
                }
                int pre=pos-dir,nxt=pos+dir;
                if((pre>n||pre<1)&&(nxt>n||nxt<1)){
                    if(!isWin[pos]&&ms[pos].atk>atk){
                        break;
                    }
                }else if(pre>n||pre<1){
                    if(!isWin[pos]&&!isWin[nxt]&&ms[pos].atk>atk&&ms[nxt].atk>atk){
                        break;
                    }
                }else if(nxt>n||nxt<1){
                    if(!isWin[pos]&&!isWin[pre]&&ms[pos].atk>atk&&ms[pre].atk>atk){
                        break;
                    }
                }else{
                    if(!isWin[pos]&&!isWin[pre]&&!isWin[nxt]&&ms[pos].atk>atk&&ms[pre].atk>atk&&ms[nxt].atk>atk){
                        break;
                    }
                }
                if(!isWin[pos]&&ms[pos].atk<=atk){
                    atk+=ms[pos].atk;
                    wonNum++;
                    isWin[pos]=1;
                    int npos=pos+dir;
                    if(npos>n||npos<1){
                        break;
                    }
                    r-=cur;
                    cur=abs(ms[npos].pos-ms[pos].pos);
                    pos=npos;
                }else if(!isWin[pos]&&ms[pos].atk>atk){
                    dir=-dir;
                    int npos=pos+dir;
                    if(npos>n||npos<1){
                        break;
                    }
                    r-=cur;
                    cur=abs(ms[npos].pos-ms[pos].pos);
                    pos=npos;
                }else{
                    int npos=pos+dir;
                    if(npos>n||npos<1){
                        break;
                    }
                    r-=cur;
                    cur=abs(ms[npos].pos-ms[pos].pos);
                    pos=npos;
                }
            }
            cout<<atk<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
/*
jjjj kkk       wwww  ggg
 j j kkkk      wwww gggg
 jjj kkkk      wwww gggg
 jjj kkkk      wwww gggg
 jjj kkkk      wwww gggg
 jjj kkkk      wwww gggg
 jjj kkkk      wwww gggg
 jjj kkkk      wwww gggg
  jj  kkk      www  gggg
   jj   kkk   www  gggg
    jjj    wwwww  gggg
     jjjjj  ggggggggg

        JJJJ    KKK   KKK   WWW   WWW   WWW     GGGGGGGGGG
        JJJJ    KKK  KKK    WWW   WWW   WWW    GGG
        JJJJ    KKK KKK     WWW   WWW   WWW   GGG
        JJJJ    KKKKKK       WW  WW WW  WW    GGG      GGGG
JJJJ    JJJJ    KKK KKK      WW  WW WW  WW    GGG        GG
 JJJJ  JJJJ     KKK  KKK     WW  WW WW  WW     GGG      GGG
  JJJJJJJJ      KKK   KKK     WWWW   WWWW       GGGGGGGGGG

ZZZZZZZZZZ  NNN     NN  BBBBBBBB                  AAAAA     LL          EEEEEEEEE   XXX    XXX     000000         222222        000000          222222
     ZZZZ   NNNN    NN  BB     BB               AAA   AAA   LL          EE           XXX  XXX    000    000     222    222    000    000      222    222
    ZZZZ    NN NN   NN  BB     BB               AAA   AAA   LL          EE            XX  XX    000      000           222   000      000            222
   ZZZZ     NN  NN  NN  BBBBBBBB               AAAAAAAAAAA  LL          EEEEEEEEE      XXXX     000      000          222    000      000           222
  ZZZZ      NN   NN NN  BB     BB              AAAA   AAAA  LL          EE            XX  XX    000      000        2222     000      000         2222
 ZZZZ       NN    NNNN  BB     BB              AAA     AAA  LL          EE           XXX  XXX    000    000       2222        000    000        2222
ZZZZZZZZZ   NN     NNN  BBBBBBBB    =========  AAA     AAA  LLLLLLLLL   EEEEEEEEE   XXX    XXX     000000       2222222222      000000        2222222222
*/