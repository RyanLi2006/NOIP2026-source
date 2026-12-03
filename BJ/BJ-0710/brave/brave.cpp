#include<bits/stdc++.h>
using namespace std;
long long a[500010],x[500010];
bool bad[500010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    long long c,t;
    cin>>c>>t;
    while(t--){
        long long n,q;
        cin>>n>>q;
        for(long long i=1;i<=n;i++){
            cin>>a[i];
        }
        for(long long i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            long long b,j,y;
            cin>>b>>j>>y;
            for(long long i=1;i<=n;i++){
                bad[i]=false;
            }
            long long k=n+1;
            for(long long i=1;i<=n;i++){
                if(x[i]>j){
                    k=i;
                    break;
                }
            }
            if(k==n+1){
                cout<<b<<" ";
                continue;
            }
            y-=(x[k]-j);
            long long op=1;
            while(y>=0){
                long long l=k,now=x[k];
                if(b>=a[k]){
                    bad[k]=true;
                    b+=a[k];
                }
                else{
                    op=(op+1)%2;
                }
                if(op==1){
                    k++;
                    while(bad[k]&&k<=n){
                        k++;
                    }
                    if(k>n){
                        break;
                    }
                    if(b<a[l]&&b<a[k]){
                        break;
                    }
                    y-=(x[k]-now);
                }
                else{
                    k--;
                    while(bad[k]&&k>=0){
                        k--;
                    }
                    if(k<0){
                        break;
                    }
                    if(b<a[k]&&b<a[l]){
                        break;
                    }
                    y-=(now-x[k]);
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
