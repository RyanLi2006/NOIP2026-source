#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
const int N=5005;
const int M=1e9+7;
int a[N];
int b[N];
int n;
set<vector<int>> st;
int t2[5][4]={{0,0,0},
    {0,1,0},
    {0,0,2},
    {0,1,1},
    {0,2,2},};
int t3[11][4]={{0,0,0,0},
    {0,1,0,0},
    {0,0,2,0},
    {0,0,0,3},
    {0,1,1,0},
    {0,2,2,0},
    {0,0,2,2},
    {0,0,3,3},
    {0,1,1,1},
    {0,2,2,2},
    {0,3,3,3},};
int tr(int x,int y){
    if(y) return y;
    else return x;
}
void init(){
    for (int i=1;i<=n;++i)
        b[i]=a[i];
    return;
}
int qp(int x,int k){
    int s=1;
    for (;k;k>>=1,x=x*x%M)
        s=s*x%M;
    return s;
}
void solve(){
    int n,p;
    cin>>n>>p;
    for (int i=1;i<=n;++i)
        cin>>a[i];
    if(n==1){
        if(a[1]==1) cout<<p%M<<"\n";
        else cout<<(1+p)%M<<"\n";
        return;
    }
    if(n==2){
        st.clear();
        for (int i=0;i<5;++i){
            init();
            for (int j=1;j<=2;++j)
                b[j]=tr(b[j],t2[i][j]);
            st.insert(vector<int>{b[1],b[2]});
        }
        int s=0;
        for (vector<int> v : st){
            s=(s+qp(p,v[0]+v[1])%M)%M;
        }
        cout<<s<<"\n";
    }
    if(n==3){
        st.clear();
        st.insert(vector<int>{a[1],a[2],a[3]});
        for (int x=1;x<=3;++x)
            for (int y=1;y<=3;++y)
                for (int z=3;z<=3;++z){
                    init();
                    b[1]=tr(b[1],x);
                    b[2]=tr(b[2],y);
                    b[3]=tr(b[3],z);
                    st.insert(vector<int>{b[1],b[2],b[3]});
                }
        for (int i=0;i<10;++i){
            init();
            for (int j=1;j<=3;++j)
                b[j]=tr(b[j],t3[i][j]);
            st.insert(vector<int>{b[1],b[2],b[3]});
        }
        int s=0;
        for (vector<int> v : st){
            s=(s+qp(p,v[0]+v[1]+v[2])%M)%M;
        }
        cout<<s<<"\n";
    }
    return;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
        solve();
    return 0;
}