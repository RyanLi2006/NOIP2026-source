#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5e5+10;
int c,t,n,q,a[MAXN],x[MAXN],s[MAXN],b[MAXN],y[MAXN],r[MAXN];
set<pair<int,int> > S;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(cin>>c>>t;t;t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++) cin>>x[i],S.insert({x[i],i});
        if(c<=6){
            for(int i=1;i<=q;i++){
                cin>>b[i]>>y[i]>>r[i];
                int L=1,R=n,ansl=n+1,ansr=n+1,ll=-1,rr=-1,op=1;
                while(L<=R){
                    int mid=L+R>>1;
                    if(x[mid]>=y[i]) R=mid-1,ansl=ansr=mid;
                    else L=mid+1;
                }
                if(ansl==n+1||(b[i]<a[ansl]&&b[i]<a[ansl-1])||(ansl==1&&b[i]<a[ansl])){cout<<b[i]<<(i==q?'\n':' ');continue;}
                if(b[i]<a[ansl]) op=-1,ansl--,ansr--,r[i]-=x[ansl+1]-y[i]+x[ansl+1]-x[ansl];
                else r[i]-=x[ansl]-y[i];
                //cout<<ansl<<" "<<r[i]<<" ";
                if(r[i]<0){cout<<b[i]<<(i==q?'\n':' ');continue;}
                while(true){
                    if((ansl==ll&&ansr==rr)||r[i]<=0) break;
                    ll=ansl;rr=ansr;
                    if(op==1){
                        for(;ansr<n&&x[ansr+1]-x[ansl]<=r[i]&&b[i]+s[ansr]-s[ansl-1]>=a[ansr+1];ansr++);
                        r[i]-=x[ansr]-x[ansl];
                    }
                    else{
                        for(;ansl>1&&x[ansr]-x[ansl-1]<=r[i]&&b[i]+s[ansr]-s[ansl-1]>=a[ansl-1];ansl--);
                        r[i]-=x[ansr]-x[ansl];
                    }
                    if(r[i]<=0) break;
                    if(ansr!=n&&ansl!=1) op=-op;
                    //cout<<r[i]<<" "<<ansl<<" "<<ansr<<" ";
                }
                //cout<<ansl<<" "<<ansr<<" "<<r[i]<<" ";
                cout<<(b[i]+s[ansr]-s[ansl-1])<<(i==q?'\n':' ');
            }
            continue;
        }
    }
    return 0;
}