#include<iostream> //Come On, It's Our Fighto!!!!
#include<vector>
#include<cmath>
using namespace std;
using ull=unsigned long long;
using pii=pair<int,int>;
ull gcd(ull x,ull y){
    if(y==0) return x;
    return gcd(y,x%y);
}
vector<pii>p;
ull ans;
void dfs(int x,ull res,ull at){
    if(x==p.size()){
        if(res>=at) ans=min(ans,res);
        return;
    }
    dfs(x+1,res,at);
    for(int i=1;i<=p[x].second;i++){
        res*=p[x].first;
        dfs(x+1,res,at);
    }
}
int c,t;
ull a,b;
int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        ull dif=b-a;
        if(dif==0){cout<<a<<'\n';continue;}
        if(a<=dif){
            p.clear();
            p.emplace_back(1,1);
            ull tmp=dif;
            ans=dif;
            for(int i=2;i<=sqrt(dif);i++){
                int cnt=0;
                while(tmp%i==0) cnt++,tmp/=i;
                if(cnt>0) p.emplace_back(i,cnt);
            }
            if(tmp>1) p.emplace_back(tmp,1);
            dfs(0,1,a);
        }
        else ans=(a/dif+(bool)(a%dif))*dif;
        cout<<min(b/gcd(a,b)*a,(ans-a+b)/gcd(ans,ans-a+b)*ans)<<'\n';
    }
    return 0;
}