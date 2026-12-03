#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],b,y,u,l,r,f;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int ti=1;ti<=t;ti++){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            a[i]=0;
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            x[i]=0;
            cin>>x[i];
        }
        x[0]=-1000000010;
        x[n+1]=1000000010;
        b=0;
        y=0;
        u=0;
        l=0;
        r=0;
        f=0;
        for(int qi=1;qi<=q;qi++){
            cin>>b>>y>>u;
            for(int i=0;i<=n;i++){
                if(x[i]<y&&x[i+1]>y){
                    l=i;
                    r=i+1;
                }
            }
            f=1;
            while(true){
                if((l<=0&&f==2)||(r>=n+1&&f==1)||b<min(a[l],a[r])){
                    break;
                }
                if(f==1){
                    u-=x[r]-y;
                    y=x[r];
                    if(u<0){
                        break;
                    }
                    if(b>=a[r]){
                        b+=a[r];
                        r++;
                    }
                    else{
                        f=2;
                    }
                }
                if(f==2){
                    u-=y-x[l];
                    y=x[l];
                    if(u<0){
                        break;
                    }
                    if(b>=a[l]){
                        b+=a[l];
                        l--;
                    }
                    else{
                        f=1;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}