#include<bits/stdc++.h>
using namespace std;
int bh,q,n,t;
long long b,y;
bool fx=1;
long long r;
struct node{
    long long w,x;
    int bj2=0;
}a[100010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>bh>>q;
    while(q--){
        cin>>n>>t;
        memset(a,0,sizeof(a));
        fx=1;
        for(int i=1;i<=n;i++){
            cin>>a[i].w;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].x;
        }
        while(t--){
            long long maxn=a[1].x;
            for(int i=1;i<=n;i++){
                maxn=max(maxn,a[i].x);
                a[i].bj2=0;
            }
            fx=1;
            bool bj3=0;
            cin>>b>>y>>r;//gongjili,zuobiao,shichang

            while(r>0){
                if(fx==0) y--;
                if(fx==1) y++;
                r--;
                if(y>maxn) break;
                bj3=0;
                for(int i=1;i<=n;i++){
                    if(a[i].x==y){//cunzai
                        if(a[i].bj2==2){//daguole
                            break;
                        }
                        if(a[i].bj2==1){//dabuguo
                            bj3=1;
                            break;
                        }
                        if(a[i].w>b){
                            fx=abs(fx-1);
                            a[i].bj2=1;
                            break;
                        }else{
                            b+=a[i].w;
                            a[i].bj2=2;
                            break;
                        }
                    }

                }
                if(bj3==1){
                    break;
                }
            }

            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
