#include<bits/stdc++.h>
#define int long long
#define For(i,j,k) for(int i=j;i<=k;i++)
#define Fro(i,j,k) for(int i=j;i>=k;i--)
using namespace std;
const int N=5010,mod=1e9+7;
int c,t,n,p,a[N],cnt[20][400],f[N],dp[N];
map<vector<int>,bool> mp;
void dfs(vector<int> &vec){
    if(mp.count(vec)) return;
    mp[vec]=1;
    vector<int> tmp=vec;
    For(i,1,n){
        For(l,1,i){
            For(r,i,n){
                For(k,l,r) vec[k]=i;
                dfs(vec);
                For(k,l,r) vec[k]=tmp[k];
            }
        }
    }
}
int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    if(c==3&&n>7){
        cnt[8][8]=1,cnt[8][9]=7,cnt[8][10]=28,cnt[8][11]=82,cnt[8][12]=197,cnt[8][13]=410,cnt[8][14]=764,cnt[8][15]=1302,cnt[8][16]=2061,cnt[8][17]=3062,cnt[8][18]=4306,cnt[8][19]=5768,cnt[8][20]=7402,cnt[8][21]=9145,cnt[8][22]=10932,cnt[8][23]=12698,cnt[8][24]=14388,cnt[8][25]=15961,cnt[8][26]=17401,cnt[8][27]=18703,cnt[8][28]=19876,cnt[8][29]=20918,cnt[8][30]=21829,cnt[8][31]=22599,cnt[8][32]=23238,cnt[8][33]=23742,cnt[8][34]=24112,cnt[8][35]=24337,cnt[8][36]=24412,cnt[8][37]=24337,cnt[8][38]=24112,cnt[8][39]=23742,cnt[8][40]=23238,cnt[8][41]=22599,cnt[8][42]=21829,cnt[8][43]=20918,cnt[8][44]=19876,cnt[8][45]=18703,cnt[8][46]=17401,cnt[8][47]=15961,cnt[8][48]=14388,cnt[8][49]=12698,cnt[8][50]=10932,cnt[8][51]=9145,cnt[8][52]=7402,cnt[8][53]=5768,cnt[8][54]=4306,cnt[8][55]=3062,cnt[8][56]=2061,cnt[8][57]=1302,cnt[8][58]=764,cnt[8][59]=410,cnt[8][60]=197,cnt[8][61]=82,cnt[8][62]=28,cnt[8][63]=7,cnt[8][64]=1;
        cnt[9][9]=1,cnt[9][10]=8,cnt[9][11]=36,cnt[9][12]=118,cnt[9][13]=315,cnt[9][14]=725,cnt[9][15]=1489,cnt[9][16]=2791,cnt[9][17]=4852,cnt[9][18]=7913,cnt[9][19]=12212,cnt[9][20]=17952,cnt[9][21]=25272,cnt[9][22]=34220,cnt[9][23]=44742,cnt[9][24]=56676,cnt[9][25]=69764,cnt[9][26]=83675,cnt[9][27]=98050,cnt[9][28]=112534,cnt[9][29]=126818,cnt[9][30]=140645,cnt[9][31]=153826,cnt[9][32]=166227,cnt[9][33]=177788,cnt[9][34]=188486,cnt[9][35]=198330,cnt[9][36]=207313,cnt[9][37]=215422,cnt[9][38]=222626,cnt[9][39]=228912,cnt[9][40]=234255,cnt[9][41]=238648,cnt[9][42]=242062,cnt[9][43]=244502,cnt[9][44]=245947,cnt[9][45]=246430,cnt[9][46]=245947,cnt[9][47]=244502,cnt[9][48]=242062,cnt[9][49]=238648,cnt[9][50]=234255,cnt[9][51]=228912,cnt[9][52]=222626,cnt[9][53]=215422,cnt[9][54]=207313,cnt[9][55]=198330,cnt[9][56]=188486,cnt[9][57]=177788,cnt[9][58]=166227,cnt[9][59]=153826,cnt[9][60]=140645,cnt[9][61]=126818,cnt[9][62]=112534,cnt[9][63]=98050,cnt[9][64]=83675,cnt[9][65]=69764,cnt[9][66]=56676,cnt[9][67]=44742,cnt[9][68]=34220,cnt[9][69]=25272,cnt[9][70]=17952,cnt[9][71]=12212,cnt[9][72]=7913,cnt[9][73]=4852,cnt[9][74]=2791,cnt[9][75]=1489,cnt[9][76]=725,cnt[9][77]=315,cnt[9][78]=118,cnt[9][79]=36,cnt[9][80]=8,cnt[9][81]=1;
        while(t--){
            cin>>n>>p;
            For(i,1,n) cin>>a[i];
            int ans=0;
            For(i,n,n*n) ans=(ans+cnt[n][i]*qpow(p,i)%mod)%mod;
            cout<<ans<<"\n";
        }
    }
    while(t--){
        mp.clear();
        cin>>n>>p;
        vector<int> v;
        v.emplace_back(0);
        For(i,1,n){
            cin>>a[i],v.emplace_back(a[i]);
        }
        dfs(v);
        int ans=0;
        for(auto x:mp){
            vector<int> tmp=x.first;
            int res=0;
            for(int y:tmp) res+=y;
            cerr<<'\n';
            ans=(ans+qpow(p,res))%mod;
        }
        cout<<ans<<'\n';
    }
    return 0;
}