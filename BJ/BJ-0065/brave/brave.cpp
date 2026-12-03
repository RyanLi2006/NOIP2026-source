#include<bits/stdc++.h>
using namespace std;
constexpr int N=500005;
constexpr long long inf=1e18;
int id,T,n,q,lim,lg[N],a[N],x[N],L[19][N],R[19][N];
long long s[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(int i=2;i<N;i++)lg[i]=lg[i>>1]+1;
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>id>>T;
    int cc=0;
    while(T--){
        cin>>n>>q,lim=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=n;i++)lim=max(lim,a[i]),s[i]=s[i-1]+a[i];
        {
            stack<int>t;
            for(int i=1;i<=n;t.push(i++))
                while(!t.empty()&&s[i]-s[i-1]*2>s[t.top()]-s[t.top()-1]*2)R[0][t.top()]=i,t.pop();
            while(!t.empty())R[0][t.top()]=n+1,t.pop();
            for(int i=n;i;t.push(i--))
                while(!t.empty()&&s[i]*2-s[i-1]>s[t.top()]*2-s[t.top()-1])L[0][t.top()]=i,t.pop();
            while(!t.empty())L[0][t.top()]=0,t.pop();
        }
        {
            for(int i=0;i<=lg[n];i++)R[i][n+1]=n+1;
            for(int i=1;i<=lg[n];i++)
                for(int j=1;j<=n;j++)
                    L[i][j]=L[i-1][L[i-1][j]],R[i][j]=R[i-1][R[i-1][j]];
        }
        while(q--){
            bool p=0;
            int y,l,r;
            long long b,t;
            cin>>b>>y>>t;
            r=lower_bound(x+1,x+1+n,y)-x,l=r-1;
            while(t){
                if(min(a[l],a[r])>b)break;
                if(p){
                    if(!l||y-x[l]>t)break;
                    int j=l;
                    if(a[l]<=b){
                        for(int i=lg[l];i>=0;i--)
                            if(L[i][j]&&s[L[i][j]]*2-s[L[i][j]-1]<=b+s[l])j=L[i][j];
                        j=L[0][j];
                    }
                    if(!j||y-x[j]>t){
                        j=lower_bound(x+1,x+1+n,y-t)-x;
                        b+=s[l]-s[j-1];
                        break;
                    }
                    t-=y-x[j];
                    b+=s[l]-s[j];
                    y=x[j];
                    l=j;
                    p=0;
                }
                else{
                    if(r>n||x[r]-y>t)break;
                    int j=r;
                    if(a[r]<=b){
                        for(int i=lg[n-r+1];i>=0;i--)
                            if(R[i][j]<=n&&s[R[i][j]]-s[R[i][j]-1]*2<=b-s[r-1])j=R[i][j];
                        j=R[0][j];
                    }
                    if(j>n||x[j]-y>t){
                        j=upper_bound(x+1,x+1+n,t+y)-x-1;
                        b+=s[j]-s[r-1];
                        break;
                    }
                    t-=x[j]-y;
                    b+=s[j-1]-s[r-1];
                    y=x[j];
                    r=j;
                    p=1;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}