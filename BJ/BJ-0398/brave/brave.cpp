#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,q,a[5000005],x[5000005],v[5000005],b,y,r;
ll dis(ll i,ll j){
    if(i>j)return i-j;
    return j-i;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    ll st,k,cnt;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            for(int i=1;i<=n;i++){
                v[i]=0;
            }
            cin>>b>>y>>r;
            st=lower_bound(x+1,x+n+1,y)-x;
            r-=(x[st]-y);
            k=1;
            cnt=0;
            while(r>=0&&st>0&&st<=n){
                if(b>=a[st]){
                    if(!v[st]){
                        b+=a[st];
                        cnt=0;
                    }
                    v[st]=1;
                    r-=dis(x[st+k],x[st]);
                    st+=k;

                }
                else{
                    cnt++;
                    k=-k;
                    r-=dis(x[st+k],x[st]);
                    st+=k;
                }
                if(cnt>=2)break;
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}