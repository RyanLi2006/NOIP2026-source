#include<bits/stdc++.h>
using namespace std;

#define var long long
#define ln '\n'

const var MaxN=5010;
const var mod=1e9+7;
const var hmod1=19491001;
const var hmod2=998244353;
var a[MaxN];
var ans,n,p;
vector<var> k;
map<pair<var,var>,bool> ts;

var power(var a,var b){
    var res=1;
    while(b){
        if(b&1) res=res*a%mod;
        b>>=1;
        a=a*a%mod;
    }
    return res;
}

pair<var,var> ht(vector<var> &u){
    var res1=0,res2=0;
    for(auto it:u){
        res1+=it;
        res1*=MaxN;
        res1%=hmod1;

        res2+=it;
        res2*=MaxN;
        res2%=hmod2;
    }
    return make_pair(res1,res2);
}

void dfs(vector<var> &u){
    for(var i=1;i<=n;i++){
        for(var j=i;j<=n;j++){
            for(var t=i;t<=j;t++){
                vector<var> tp=u;
                for(var f=i;f<=j;f++){
                    tp[f]=t;
                }
                if(!ts[ht(tp)]){
                    ts[ht(tp)]=true;

                    var S=0;
                    for(var i=1;i<=n;i++){
                        S+=tp[i];
                        S%=mod;
                    }
                    ans=(ans+power(p,S))%mod;

                    dfs(tp);
                }
            }
        }
    }
    return;
}

void solve(){
    k.clear();
    ts.clear();

    cin>>n>>p;
    p%=mod;

    for(var i=1;i<=n;i++) cin>>a[i];
    k.push_back(0);
    for(var i=1;i<=n;i++) k.push_back(a[i]);

    var S=0;
    for(var i=1;i<=n;i++){
        S+=a[i];
        S%=mod;
    }
    ans=power(p,S);

    ts[ht(k)]=1;
    dfs(k);

    cout<<ans<<ln;
    return;
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    var id,T;
    cin>>id>>T;
    while(T--){
        solve();
    }

    return 0;
}
/*
g++ bird.cpp -o bird.exe -O2 -std=c++14
./bird.exe < bird1.in > bird.out
diff bird.out bird1.ans
./bird.exe < bird2.in > bird.out
diff bird.out bird2.ans
./bird.exe < bird3.in > bird.out
diff bird.out bird3.ans
./bird.exe < bird4.in > bird.out
diff bird.out bird4.ans
./bird.exe < bird5.in > bird.out
diff bird.out bird5.ans
./bird.exe < bird6.in > bird.out
diff bird.out bird6.ans
./bird.exe < bird7.in > bird.out
diff bird.out bird7.ans
./bird.exe < bird8.in > bird.out
diff bird.out bird8.ans
./bird.exe < bird9.in > bird.out
diff bird.out bird9.ans
./bird.exe < bird10.in > bird.out
diff bird.out bird10.ans
*/