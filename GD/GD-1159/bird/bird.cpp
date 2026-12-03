#include <iostream>
#include <vector>
#include <queue>
#include <unordered_set>
using namespace std;

typedef long long LL;
typedef unsigned long long ULL;
const LL mod=1e9+7;

LL c,T,n,p;
LL a[5010];
queue<pair<vector<LL>,LL>> q;
unordered_set<ULL> vis;
LL powp[110];
LL ans=0;

ULL lbf(vector<LL> x){
    ULL ans=0;
    for(LL i:x){
        ans=ans*13331+i;
    }
    return ans;
}

void bfs(){
    vector<LL> s;
    LL sum=0;
    for(LL i=1;i<=n;i++){
        s.push_back(a[i]);
        sum+=a[i];
    }
    q.push({s,sum});
    vis.insert(lbf(s));
    vector<LL> u;
    vector<LL> tmp;
    while(!q.empty()){
        u=q.front().first;
        LL sum=q.front().second;
        q.pop();
        LL sum2;
        ans=(ans+powp[sum])%mod;
        // cerr<<sum<<' '<<powp[sum]<<' '<<ans<<"\n";
        for(LL i=0;i<n;i++){
            sum2=sum;
            tmp=u;
            for(LL j=i;j<n;j++){
                sum2+=i+1-tmp[j];
                tmp[j]=i+1;
                if(!vis.count(lbf(tmp))){
                    vis.insert(lbf(tmp));
                    q.push({tmp,sum2});
                }
            }
            sum2=sum;
            tmp=u;
            for(LL j=i;j>=0;j--){
                sum2+=i+1-tmp[j];
                tmp[j]=i+1;
                if(!vis.count(lbf(tmp))){
                    vis.insert(lbf(tmp));
                    q.push({tmp,sum2});
                }
            }
        }
    }
    // cerr<<"---\n";
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        ans=0;
        powp[0]=1;
        for(LL i=1;i<=100;i++){
            powp[i]=powp[i-1]*p%mod;
        }
        for(LL i=1;i<=n;i++){
            cin>>a[i];
        }
        vis.clear();
        bfs();
        cout<<ans<<'\n';
    }
    return 0;
}
//:(
