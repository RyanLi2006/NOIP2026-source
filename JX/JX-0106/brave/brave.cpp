#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[600005],x[600005],aa[600005],xx[600005];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
         cin>>n>>q;
        for(long long i=1;i<=n;i++){
            cin>>a[i];
            aa[i]=a[i]+aa[i-1];
        }
        for(long long j=1;j<=n;j++){
            cin>>x[j];
            xx[j]=x[j]-x[1];
        }
        while(q--){
            long long fro,end=1;
            long long b,y,r;
            cin>>b>>y>>r;
            long long ans=b;
            long long it;
            if(y>x[n])cout<<b;
            else{
                for(int i=1;i<=n;i++){
                if(x[i]>y){
                    
                    it=i;
                    break;

            }
            }
            for(int i=it-1;i>=1;i--){
                if(b<a[i]){
                    end=i;
                    break;
                }
                if(i==1){
                    end=1;
                }
            }
            for(int i=it;i<=n;i++){
                if(b<a[i]){
                    fro=i;
                    break;
                }
                if(i==n){
                    fro=n;
                }
            }
            if(r>=x[fro]-y){
                r-=(x[fro]-y);
                ans+=(aa[fro-1]-aa[it-1]);
            }
            else{
                for(int i=it;i<=fro;i++){
                    if(r<x[i]-y){
                        ans+=(aa[i-1]-aa[it-1]);
                        r=0;
                        break;
                    }
                }
            }
            if(fro==n&&b<a[n]){
                r=0;
                ans+=a[n];
            }
            if(r>x[fro]-y){
                if(r>=x[fro]-x[end]){
                    ans+=(aa[it-1]-aa[end]);
                    if(a[end]<b)ans+=a[end];
                    r=0;
                }
                else{
                    for(int i=it-1;i>end;i--){
                        if(r<xx[fro]-xx[i]){
                            ans+=(aa[it-2]-aa[i+1]);
                            r=0;
                            break;
                        }
                    }
                }
            }
            cout<<ans<<" ";
            }
            
        }
        cout<<endl;
    }
}