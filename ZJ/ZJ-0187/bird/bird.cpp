#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,l,r) for(int i=(l);i<=(r);i++)
#define pb push_back
const int num=101000;
const int mod=1e9+7;
int n,cnt[num],sx[num],o[num],l[num],r[num];
int qpow(int a,int b){
    int ans=1;
    F(i,1,b)ans=ans*a%mod;
    return ans;
}
int qyr(int x){
    int ans=0;
    while(x)ans+=x%10,x/=10;
    return ans;
}
bool fl[num];
int a[num];
void sum(){
    F(i,1,n)a[i]=o[i];
    F(i,1,n)F(j,l[i],r[i])a[j]=sx[i];
    int ans=0;
    F(i,1,n)ans*=10,ans+=a[i];
    // cout<<ans<<endl;
    // if(ans==330){
    //     F(i,1,n)cerr<<sx[i]<<' '<<l[i]<<' '<<r[i]<<endl;
    //     cerr<<'*'<<endl;
    //     F(i,1,n)cerr<<a[i]<<' ';
    //     cerr<<endl;
    // }
    cnt[ans]++;
}
void sing(int dep){
    if(dep==n)sum();
    else{
        dep++;
        l[dep]=0;r[dep]=0;
        F(i,1,sx[dep])F(j,sx[dep],n){
            l[dep]=i;r[dep]=j;
            sing(dep);
        }
        l[dep]=0,r[dep]=0;
        sing(dep);
    }
    
}
void pi(int dep){
    // cerr<<dep<<endl;
    if(dep==n){
        // cout<<'*'<<endl;
        sing(0);
    }
    else{
        dep++;
        F(i,1,n)if(!fl[i]){
            // cerr<<dep<<' '<<i<<endl;
            fl[i]=1;
            sx[dep]=i;
            pi(dep);
            fl[i]=0;
        }
    }
}
void solve(){
    int p;
    cin>>n>>p;
    F(i,0,num-1)cnt[i]=0;
    F(i,1,n)cin>>o[i],fl[i]=0;
    pi(0);
    int ans=0;
    F(i,0,num-1)if(cnt[i]){
        // cerr<<i<<endl;
        ans+=qpow(p,qyr(i));
        ans%=mod;
    }
    cout<<ans<<endl;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)solve();
}
// 0 1
// 3 2
// 0 0 0