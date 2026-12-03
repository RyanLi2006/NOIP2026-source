#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
vector<int>prime;
vector<int>vec;
vector<int>pri;
map<int,int>mp;
int qpow(int a,int b){
    if(b==0) return 1;
    int res=1;
    while(b){
        if(b&1) res=res*a;
        a=a*a;
        b>>=1; 
    }
    return res;
}
void dfs(int dep,int mul){
    if(dep==vec.size()){
        pri.push_back(mul);
        return ;
    }
    else{
        for(int i=0;i<=mp[vec[dep]];i++){
            dfs(dep+1,mul*qpow(vec[dep],i));
        }
    }
}
int gcd(int a,int b){
    if(a==1||b==1) return 1;
    while(b){
        int c=b;
        b=a%b;
        a=c;
    }
    return a;
}
void solve(){
    mp.clear();
    while(!pri.empty()) pri.pop_back();
    while(!vec.empty()) vec.pop_back();
    int a,b;
    cin>>a>>b;
    if(a<b) swap(a,b);
    if(a==b){
        cout<<a<<'\n';
        return ;
    }
    int x=a-b;
    if(x==1){
        cout<<a*b<<'\n';
        return ;
    }
    for(int p:prime){
        if(x%p==0){
            int cnt=0;
            while(x%p==0) x/=p,cnt++;
            vec.push_back(p);
            mp[p]=cnt;
        }
    }
    if(x!=1) mp[x]=1,vec.push_back(x);
    dfs(0,1);
    int ans=a*b/gcd(a,b);
    for(int p:pri){
        ans=min(ans,(a+p-(a%p))*(b+p-b%p)/gcd(a+p-(a%p),b+p-(b%p)));
    }
    cout<<ans<<'\n';
}
bool isprime[50005];
void init(){
    memset(isprime,1,sizeof(isprime));
    isprime[1]=0;
    for(int i=2;i<=50000;i++){
        if(isprime[i]){
            prime.push_back(i);
            for(int j=2*i;j<=50000;j+=i) isprime[j]=0;
        }
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    init();
    cin>>c>>t;
    while(t--) solve();
    return 0;
}