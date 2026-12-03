#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
    int a,x,pre,nxt;
};
int C,T;
int n,q;
int stren,pos,tim;
vector<node> mmm,monster;
void del(int x){
    if(x==0||x==n+1) return;
    int head=monster[x].pre;
    int tail=monster[x].nxt;
    monster[head].nxt=tail;
    monster[tail].pre=head;
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(nullptr);

    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        mmm.resize(n+2);
        for(int i=1;i<=n;i++) cin>>mmm[i].a;
        for(int i=1;i<=n;i++) cin>>mmm[i].x;
        mmm[0].nxt=1;mmm[0].x=-1e9-5;
        mmm[n+1].pre=n;mmm[n+1].x=1e9+5;
        for(int i=1;i<=n;i++){mmm[i].pre=i-1;mmm[i].nxt=i+1;}
        while(q--){
            monster=mmm;
            cin>>stren>>pos>>tim;
            int now=0;
            bool d=1;
            while(1){
                if(monster[now].x<=pos&&pos<=monster[monster[now].nxt].x) break;
                now=monster[now].nxt;
            }
            while(tim>0){
                if(d){
                    if(monster[now].nxt==n+1||now==n+1) break;
                    tim-=abs(monster[monster[now].nxt].x-monster[now].x);
                    if(tim<0) break;
                    now=monster[now].nxt;
                    if(stren>=monster[now].a){
                        del(now);
                        stren+=monster[now].a;
                    }
                    else d=0;
                }
                else{
                    if(monster[now].pre==0||now==0) break;
                    tim-=abs(monster[now].x-monster[monster[now].pre].x);
                    if(tim<0) break;
                    now=monster[now].pre;
                    if(stren>=monster[now].a){
                        del(now);
                        stren+=monster[now].a;
                    }
                    else d=1;
                }
            }
            cout<<stren<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
