#include <bits/stdc++.h>
using namespace std;
const int N=80+5,P=1e9+7;
int c,t,n,p,a[N],b[N],b1[N];
long long ans;
vector<int> mem;
inline void file(){freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);}
inline long long qpow(long long a,int b){
    long long res(1);
    for(;b;a=a*a%P,b>>=1) if(b&1) res=res*a%P;
    return res;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    file();
    cin >> c >> t;
    while(t--){
        cin >> n >> p,ans=0;
        for(int i(1);i<=n;++i) cin >> a[i];
        for(int i(0),i1,s;i<qpow(n+1,n);++i){
            i1=i,s=0,mem.clear();
            for(int j(1);j<=n;++j) b[j]=b1[j]=i1%(n+1),i1/=(n+1),s+=b[j];
            for(int j(1);j<=n;++j) if((b[j]==0)&&(a[j]!=0)) goto lab;
            for(int j(1);j<n;++j) for(int k(j+1);k<=n;++k) if((b[k]<=j)&&(k<=b[j])){
                if((a[j]!=b[j])||(a[k]!=b[k])) goto lab;
                b[j]=b[k]=0,mem.push_back(j),mem.push_back(k);
            }
            for(int j(1);j<n;++j) for(int k(j+1);k<=n;++k) if((b[k]<=j)&&(k<=b[j])) goto lab;
            for(int x:mem) for(int j(1);j<=n;++j) if((b[j]!=a[j])&&(b[j]>0)&&((x-b[j])*(x-j)<=0)) goto lab;
            (ans+=qpow(p,s))%=P;
            lab:;
        }
        cout << ans << '\n';
    }
    /*
    完蛋了。
    当了两场偷子遭报应了
    sale和migrate，我没珍惜好你们是我的错。
    学了employ也不会bird的，这个dp真的很困难。
    暴力也很难打。
    brave调出来的时候就该想到这个结局了hhh
    sayounara,OI!
    这次真的再见了。
    还在役的选手们加油。我这个高三老东西要去学whk喽。
    */
    return 0;
}