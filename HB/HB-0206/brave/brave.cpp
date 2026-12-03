#include<bits/stdc++.h>
using namespace std;
const long long maxn=0x7ffffff;
int c,t;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        long long n,q;
        cin>>n>>q;
        vector<long long>a(n+1),x(n+1);
        for(long long i=1;i<=n;i++){
            cin>>a[i];
        }
        long long lm=maxn,rm=-maxn;
        for(long long i=1;i<=n;i++){
            cin>>x[i];
            lm=min(x[i],lm);
            rm=max(rm,x[i]);
        }
        for(long long i=1;i<=n;i++){
            if(lm<=0)x[i]+=abs(lm);
            else x[i]-=lm;
        }
        long long len=max(abs(lm),abs(rm));
        if(lm<=0)rm+=abs(lm);
        else rm-=lm;
        vector<long long>s(2*len);
        while(q--){
            for(long long i=1;i<=n;i++){
                s[x[i]]=a[i];
            }
            long long b,pos,r;
            cin>>b>>pos>>r;
            bool ok=1;
            if(lm<=0)pos+=abs(lm);
            else pos-=lm;
            for(long long i=1;i<=r;i++){
                if(ok)pos+=1;
                else pos-=1;
                if(pos<0 || pos>rm){
                    break;
                }
                else{
                    if(s[pos]!=0){
                        if(b>=s[pos]){
                            b+=s[pos];
                            s[pos]=0;
                        }
                        else {
                            ok=!ok;
                        }
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
