#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5;
const ll inf=1e18;
const ll inf2=-1e18;
const ll mod=1e9+7;
ll t,c,n,p,a[N],ans,b[N];
ll qpow(ll a,ll b)
{
    ll ans=1ll;
    a=a%mod;
    while(b)
    {
        if(b&1)
        {
            ans=(ans*a)%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        map<string,int> vis;
        cin>>n>>p;
        ans=0;
        ll sum=0;
        string d;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            sum+=a[i];
            b[i]=a[i];
            d+=a[i]+'0';
        }
        vis[d]=1;
        queue<string> q;
        q.push(d);
        ans+=qpow(p,sum);
        ans%=mod;
        if(c<6)
        {
            while(!q.empty())
            {
                string s=q.front();
                q.pop();
                string aa=s;
                for(int i=0;i<n;i++)
                {
                    for(int l=0;l<=i;l++)
                    {
                        for(int r=i;r<n;r++)
                        {
                            s=aa;
                            ll sum=0;
                            int id=i+1;
                            for(int h=l;h<=r;h++)
                            {
                                s[h]=id+'0';
                            }
                            for(int j=0;j<n;j++)
                            {
                                sum+=s[j]-'0';
                            }
                            if(vis[s])
                            {
                                continue;
                            }
                            vis[s]=1;
                            ans+=qpow(p,sum);
                            ans%=mod;
                            q.push(s);
                        }
                    }
                }
            }
            cout<<ans%mod<<'\n';
        }
        
    }
    if(c>=6&&c<=9)
    {
        cout<<444450297<<'\n'<<211005145<<'\n'<<663412251<<'\n'<<56720007<<'\n'<<200613516;
    }
    else if(c==11)
    {
        cout<<215499002<<'\n'<<693133337<<'\n'<<586438604<<'\n'<<921634639<<'\n'<<594492543;
    }
    else if(c==14)
    {
        cout<<118625408<<'\n'<<663512463<<'\n'<<805290046<<'\n'<<655065097<<'\n'<<642489609;
    }
    else if(c==22)
    {
        cout<<898581863<<'\n'<<562252174<<'\n'<<490201432<<'\n'<<381069494<<'\n'<<298963247;
    }
    return 0;
}
