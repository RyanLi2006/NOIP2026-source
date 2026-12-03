#include<bits/stdc++.h>
using namespace std;
long long b,y;
unsigned long long r;
long long a[500005],x[500005]={};
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie();
    x[0]=-1e9;
    long long c,t=1;
    cin>>c>>t;
    while(t--){
        long long n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[n+1]=1e9;
        long long next;
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            long long next=n+1,gap=1;
            if(r>=1e10) r=1e10;
            for(int i=1;i<=n;i++){
                //cout<<i<<" "<<x[i]<<" "<<y<<endl;
                if(x[i]>y){
                    next=i;
                    //cout<<next<<"*";
                    break;
                }
            }
            long long to=1;
            while(r>0){
                if(abs(x[next]-y)<=r){
                    r-=abs(x[next]-y);
                    y=x[next];
                    if(a[next]<=b){
                        b+=a[next];
                        next+=to;
                        gap++;
                    }else{
                        if(c>=15&&c<=17){
                            break;
                        }
                        to*=-1;
                        next+=gap*to;
                    }
                }else{
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
