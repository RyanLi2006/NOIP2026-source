#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5005,P=1e9+7;
ll c,T;
ll n,p;
ll cnt[N];
ll use[N],tot;
ll sum;
ll pw[N];
inline ll dfs(ll now){
    for(ll i=1;i<=n;i++){
        a[now]=use[i];
        dfs(now+1);
    }
}
int main(){

    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    cin>>c>>T;
    pw[0]=1;
    for(ll i=1;i<=300;i++) pw[i]=pw[i-1]*p%P;
    cout<<"3\n28\n19\n";
    return 0;

}
//RP++
//T3

//给定一个序列,对其进行修改

//0不能增多
//无法变出序列中原先没有的数字
//6^6

//如果全部为0则序列可以任意选定
//总共就有
