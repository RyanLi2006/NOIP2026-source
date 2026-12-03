#include <bits/stdc++.h>

#define int long long
using namespace std;
//i am zz,ymq is my boyfriend
//zz love ymq
vector<int> zz;
stack<int> ymq;
//9:37 finish,but i don't know whether it is correct
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--){
        int a,b;cin>>a>>b;
        if(a>b) swap(a,b);
        int k=b-a;
        if(b%a==0){
            cout<<b<<endl;
            continue;
        }
        if(k==1){
            cout<<fixed<<setprecision(0)<<a*b<<endl;
            continue;
        }
        int l=1,r=1000000005;
        while(l<r){
            int mid=(l+r)>>1;
            if(k*mid>=a) r=mid;
            else l=mid+1;
        }
        int ans=l*k/__gcd(l*k,l*k-a+b)*(l*k-a+b);
        if(k>=a){
            zz.clear();
            for(int i=1;i*i<=k;i++){
                if(k%i==0){
                    zz.push_back(i);
                    if(i*i!=k) ymq.push(k/i);
                }
            }
            while(!ymq.empty()){
                zz.push_back(ymq.top());
                ymq.pop();
            }
            int m;
            for(auto& x:zz){
                if(x>=a){
                    m=x;
                    break;
                }
            }
            ans=min(ans,m/__gcd(m,m+k)*(m+k));
        }
        cout<<ans<<endl;
    }
    return 0;
}
