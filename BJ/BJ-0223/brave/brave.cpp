#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long a[500005],x[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long mmax=0,mind=20000000000,maxd=-200000000000;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            mmax=max(mmax,a[i]);
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            mind=min(mind,x[i]);
            maxd=max(maxd,x[i]);
        }
        for(int i=1;i<=q;i++){
            long long b,y,r,fx=1;
            cin>>b>>y>>r;
            if(r<=1000){
                long long next=0;
                for(int j=1;j<=n;j++){
                    if(x[j]>y){
                        next=j;
                        break;
                    }
                }
                while(r>0){
                        // cout<<y<<" "<<next<<" "<<b<<"*"<<endl;
                    r--;
                    if(y!=x[next]){
                        y=y+fx;
                    }
                    else{
                        if(a[next]<=b){
                            b=b+a[next];
                            a[next]=0;
                            next=next+fx;
                            y=y+fx;
                        }
                        else{
                            fx=0-fx;
                            next=next+fx;
                            y=y+fx;
                        }
                    }
                }
                if(y==next){
                    if(a[next]<=b){
                        b=b+a[next];
                    }
                }
                cout<<b<<" ";
            }
        }
        cout<<endl;
    }


    return 0;
}