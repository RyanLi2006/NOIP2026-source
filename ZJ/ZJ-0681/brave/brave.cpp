#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;

const int N=5e5+10;

ll a[N],b[N],s[N],n,Q;
vector<int> id1[N],id2[N],A,B;

void Solve()
{
    cin >> n >> Q;
    for(int i=1;i<=n;i++) cin >> a[i];
    for(int i=1;i<=n;i++) cin >> b[i];
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    b[0]=-1e18,b[n+1]=1e18;
    for(int i=1;i<=n;i++)
    {
        id1[i]={0};
        for(int x:id1[i-1]) if(a[x]>s[i]-s[x]) id1[i].push_back(x);
        id1[i].push_back(i);
    }
    id2[n+1].clear();
    for(int i=n;i>=1;i--)
    {
        id2[i]={(int)(n+1)};
        for(int x:id2[i+1]) if(a[x]>s[x-1]-s[i-1]) id2[i].push_back(x);
        id2[i].push_back(i);
    }
    while(Q--)
    {
        ll y,x,t;
        cin >> y >> x >> t;
        int u=lower_bound(b+1,b+n+1,x)-b;
        A=id1[u-1],B=id2[u];
        int l=(int)(A.size())-1,r=(int)(B.size())-1,L=u,R=u-1,f=1;
        while(1)
        {
            if((L==1||y<a[L-1])&&(R==n||y<a[R+1])) break;
            if(f)
            {
                while(r>=0&&t>=b[B[r]]-x)
                {
                    y+=s[B[r]-1]-s[R];
                    t-=b[B[r]]-x;
                    x=b[B[r]];
                    if(B[r]<=n&&y>=a[B[r]])
                    {
                        y+=a[B[r]];
                        R=B[r];
                        r--;
                    }
                    else
                    {
                        R=B[r]-1;
                        break;
                    }
                }
                if(r<0) break;
                if(t<b[B[r]]-x)
                {
                    int tmp=upper_bound(b+1,b+n+1,x+t)-b-1;
                    if(tmp>=R) y+=s[tmp]-s[R];
                    break;
                }
            }
            else
            {
                while(l>=0&&t>=x-b[A[l]])
                {
                    y+=s[L-1]-s[A[l]];
                    t-=x-b[A[l]];
                    x=b[A[l]];
                    if(A[l]&&y>=a[A[l]])
                    {
                        y+=a[A[l]];
                        L=A[l];
                        l--;
                    }
                    else
                    {
                        L=A[l]+1;
                        break;
                    }
                }
                if(l<0) break;
                if(t<x-b[A[l]])
                {
                    int tmp=lower_bound(b+1,b+n+1,x-t)-b;
                    if(tmp<=L) y+=s[L-1]-s[tmp-1];
                    break;
                }
            }
            f^=1;
        }
        cout << y << ' ';
    }
    cout << '\n';
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int Type,T;
    cin >> Type >> T;
    while(T--)
    Solve();
}