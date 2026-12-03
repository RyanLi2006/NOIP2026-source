#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
const int N=5007;
int n,p;
int a[N],ans;
set<string> s;
int ksm(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=(res*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return res;
}
void calc(string ex){
    int sum=0,lin=0;
    for(auto v:ex){
        if(v=='&') sum+=lin,lin=0;
        else lin=lin*10+(v-'0');
    }
    ans=(ans+ksm(p,sum))%mod;
}
void dfs(string ex){
    if(!s.insert(ex).second) return;
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int k=l;k<=r;k++){
				string ne="";
                int no=0,cnt=0;
                while(cnt<l-1) {
                    ne+=ex[no];
                    if(ex[no]=='&') cnt++;
                    no++;
                }
                string kkk=to_string(k)+'&';
                for(int i=1;i<=r-l+1;i++) ne=ne+kkk;\
                cnt=0;
                while(cnt<r-l+1) {
                    if(ex[no]=='&') cnt++;
                    no++;
                }
                while(no<ex.size()) {
                    ne+=ex[no];
                    no++;
                }
                dfs(ne);
            }
        }
    }
}
void solve(){
    s.clear();
    cin>>n>>p;
    string ex="";
    for(int i=1;i<=n;i++) cin>>a[i],ex=ex+to_string(a[i])+"&";
    ans=0;
    dfs(ex);
    for(auto v:s) calc(v);
    cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
    while(T--) solve();
	return 0;
}