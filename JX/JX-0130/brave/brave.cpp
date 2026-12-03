#include <bits/stdc++.h>
using namespace std;
int C,T;
const int N=5e5+5;
struct node{
    int dama,pos;
}brave,mon3tr[N];;
int main(){
    //freopen("brave.in","r",stdin);
    //freopen("breave.out","w",stdout);
    int tm,n,q;
    cin>>C>>T;
    while(T--){
        brave.dama=0,brave.pos=0;
        memset(mon3tr,0,sizeof(mon3tr));
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>mon3tr[i].dama;
        for(int i=1;i<=n;i++) cin>>mon3tr[i].pos;
        while(q--){
            cin>>brave.dama>>brave.pos>>tm;
            node front[N],back[N];
            int l=0,r=0;
            for(int i=1;mon3tr[i].pos<brave.pos;i++) back[l]=mon3tr[i],l++;
            for(int i=n;mon3tr[i].pos>brave.pos;i--) front[r]=mon3tr[i],r++;
            bool face=1;
            while(tm>=0){
                if(l==0&&r==0) break;
                if(face==1&&r==0) break;
                if(face==0&&l==0) break;
                int nxt=front[r].pos-brave.pos;
                int pre=brave.pos-back[l].pos;
                if(face){
                    tm-=nxt;
                    brave.pos=front[r].pos;
                    if(brave.dama>=front[r].dama){
                        brave.dama+=front[r].dama;
                        r--;
                    }
                    else{
                        if(brave.dama<front[r].dama&&brave.dama<back[l].dama)
                            break;
                        else face=0;
                    }
                }
                else{
                    tm-=pre;
                    brave.pos=back[l].pos;
                    if(brave.dama>=back[l].dama){
                        brave.dama+=back[l].dama;
                        l--;
                    }
                    else{
                        if(brave.dama<front[r].dama&&brave.dama<back[l].dama)
                            break;
                        else face=1;
                    }
                }
            }
            cout<<brave.dama<<endl;
        }
    }
}
//💮📟:🎤🤵🎭🎤👧:Cause↓now↑I→know↝that→pain↗can↘not↗define→the↓past↗🛑🔥🔴🔴🔴🔴🔴🔴🔴🔴🔴
