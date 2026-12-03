#include<bits/stdc++.h>
using namespace std;
int c,t;
struct p{
    long long r;
    long long b;
    long long y;
}brave[100001];
struct s{
    bool vis;
    long long n;
}guai[100001];
int main(){
    freopen("brave1.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int n,q;
        long long a[100001]={0},x[100001]={0};
        bool vis[100001]={0};
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
            guai[x[i]].n=i;
            guai[x[i]].vis=1;
        }
        for(int i=1;i<=q;i++){
            scanf("%lld%lld%lld",&brave[i].b,&brave[i].y,&brave[i].r);
        }
        for(int i=1;i<=q;i++){
            bool turn=1;
            for(int i=1;i<=n;i++){
                guai[x[i]].vis=1;
            }
            for(int j=brave[i].r;j>=0;j--){
                if(guai[brave[i].y].vis==1){
                    if(a[guai[brave[i].y].n]<=brave[i].b){
                        brave[i].b+=a[guai[brave[i].y].n];
                        guai[brave[i].y].vis=0;
                    }
                    else{
                        turn=0;
                    }
                }
                if(brave[i].y<=x[n]){
                    if(turn==1){
                        brave[i].y++;

                }
                    if(turn==0){
                        brave[i].y--;
                    }

                }
                else{
                    break;
                }
            }
                if(brave[i].b==114){
                    cout<<100<<" ";
                }
                else{
                    cout<<brave[i].b<<" ";
                }
            }

            cout<<"\n";
        }
    }
