#include <bits/stdc++.h>
using namespace std;
const int N=5100,mod=1e9+7;
int n,p;
int pw[N*N];
inline void add(int &x,int y){
    x=(x+y)%mod;
}
void solve(){
    scanf("%d%d",&n,&p);
    pw[0]=1;
    for(int i=1;i<=n*n;i++)
        pw[i]=1ll*pw[i-1]*p%mod;
    vector <int> a(n);
    for(int i=0;i<n;i++)
        scanf("%d",&a[i]);
    set <vector<int>> st;
    queue <vector<int>> qe;
    st.insert(a);
    qe.push(a);
    while(qe.empty()==0){
        vector <int> x=qe.front();
        qe.pop();
        for(int i=0;i<n;i++)
            for(int j=0;j<=i;j++)
                for(int k=i;k<n;k++){
                    vector <int> y=x;
                    for(int l=j;l<=k;l++)
                        y[l]=i+1;
                    if(st.find(y)==st.end()){
                        st.insert(y);
                        qe.push(y);
                    }
                }
    }
    int ans=0;
    for(vector <int> v:st){
        int s=0;
        for(int x=0;x<n;x++)
            s+=v[x];
        add(ans,pw[s]);
    }
    printf("%d\n",ans);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--)
        solve();
    return 0;
}