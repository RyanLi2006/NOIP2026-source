#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int c,t,n,q,a[N],x[N];
int nxt[N],pre[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        memset(pre,0,sizeof(pre));
        memset(nxt,0,sizeof(nxt));
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        for(int j=1;j<=q;j++)
        {
            ll b,y;
            ll r;
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++)
            {
                nxt[i]=i+1;
                pre[i]=i-1;
            }
            int pos=-1e9-10,mo=-1;
            nxt[n]=0;
            for(int i=1;i<=n;i++)
                if(y<=x[i])
                {
                    pos=x[i];
                    mo=i;
                    break;
                }
            if(pos==-1e9-10 ||(ll)pos-y>r)
            {
                cout<<b<<" ";
                continue;
            }
            bool de;
            if(b>=a[mo])
            {
				b+=a[mo];
				de=1;
				nxt[pre[mo]]=nxt[mo];
				pre[nxt[mo]]=pre[mo];
			}
			else
				de=0;
            ll t=abs(x[mo]-y);
            int ss=mo;//qian yi ci de
            int cnt=0;
            if(de)
                cnt++;
            while(1)
            {
				int xia;
				if(de)
					xia=nxt[mo];
				else
					xia=pre[mo];
				if(xia==ss)
					break;
				if(xia==0)
					break;
				t+=abs(x[xia]-x[mo]);
				if(t>r)
					break;
				if(b>=a[xia])
				{
					b+=a[xia];
					nxt[pre[xia]]=nxt[xia];
					pre[nxt[xia]]=pre[xia];
                    cnt++;
				}
				else 
					de^=1;
				ss=mo;
				mo=xia;
                if(cnt==n)
                    break;
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
