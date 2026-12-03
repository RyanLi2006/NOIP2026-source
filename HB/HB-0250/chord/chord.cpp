#include<iostream>
#include<cstdio>
#include<vector>
#define ll long long
#define PII pair<ll,ll>
#define A first
#define B second
const int N=1e5;
using namespace std;
ll c,t,p[N+5],cnt=0,a,b,tot=0,d,ans,x;
vector<PII > v;
bool vis[N+5];
void eulor(){
    for(int i=2;i<=N;i++){
        if(!vis[i])p[++cnt]=i;
        for(int j=1;j<=cnt;j++){
            if(p[j]*i<=N)vis[p[j]*i]=1;
            if(!(i%p[j]))break;
        }
    }return;
}
void dfs(int d,ll sum){
    if(d>=tot){
        x=(sum-b%sum)%sum;//cout<<x<<" "<<sum<<"\n";
        ans=min(ans,(a+x)*(b+x)/sum);
        return;
    }int len=v[d].B;
    dfs(d+1,sum);
    for(int i=1;i<=len;i++)
        sum*=v[d].A,dfs(d+1,sum);
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    eulor();
    //for(int i=1;i<=cnt;i++)cout<<p[i]<<" ";
    cin>>c>>t;while(t--){
        cin>>a>>b;if(a<b)swap(a,b);
        d=a-b,ans=1e18;
        if(!d){cout<<a<<"\n";continue;}
        for(int i=1;i<=cnt;i++){
            if(!(d%p[i])){
                v.push_back(PII{p[i],0});
                while(!(d%p[i]))v[tot].B++,d/=p[i];
                tot++;
            }
        }if(d!=1)v.push_back(PII{d,1}),tot++;
        //for(int i=0;i<tot;i++)cout<<v[i].A<<" "<<v[i].B<<"\n";
        dfs(0,1);cout<<ans<<"\n";
        v.clear();tot=0;
    }
    return 0;
}
