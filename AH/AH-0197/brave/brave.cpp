#include<bits/stdc++.h>
using namespace std;
int C,T;
long long n,q;
long long a[600005],x[600005];
long long b,y,r;
//simluation
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[n+1]=0x3f3f3f3f3f3f;
        x[0]=-0x3f3f3f3f3f3f;
        while(q--){
            cin>>b>>y>>r;
            long long turns=1,rem=n,now;//1=pos,-1=neg
            /*
            for(int i=0;i<=n+1;i++){
                cout<<x[i]<<" ";
            }
            cout<<endl;
            */

            for(int i=1;i<=n+1;i++){
                if(x[i-1]<y&&y<x[i]){
                    now=i-1;
                }
            }

            while(1){
                //when stop
                /*
                if(now==0&&turns==-1||now==n+1&&turns==1){
                    break;
                }
                */
                /*
                if(b<a[now-1]&&b<a[now+1]){
                    break;
                }
                */
                if(turns==1){
                    now++;
                    //if(now>n)break;
                    if(1<=now&&now<=n){
                        r-=x[now]-y;
                        if(r<0)break;
                        y=x[now];
                        if(b>=a[now]){
                            b+=a[now];
                        }else{
                            turns=-turns;
                        }
                    }else{
                        break;
                    }
                }else if(turns==-1){
                    now--;
                    //if(now>0)break;
                    if(1<=now&&now<=n){
                        r-=y-x[now];
                        if(r<0)break;
                        y=x[now];
                        if(b>=a[now]){
                            b+=a[now];
                        }else{
                            turns=-turns;
                        }
                    }else{
                        break;
                    }

                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
