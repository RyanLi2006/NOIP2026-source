#include<bits/stdc++.h>
using namespace std;
#define int long long
int __id;
void NOIP_rp_plus_plus()
{
	int n,q;
    cin>>n>>q;
    vector<int>a(n),x(n),sumf(n);
    for(auto &e:a)
        cin>>e;
    for(auto &e:x)
        cin>>e;
    sumf[0]=a[0];
    for(int i=1;i<n;i++)
        sumf[i]=sumf[i-1]+a[i];

    if(15<=__id<=17)
    {
        vector<int>aml(n);
        aml[0]=a[0];
        for(int i=1;i<n;i++)
            aml[i]=a[i]-sumf[i-1];
        for(int i=1;i<n;i++)
            aml[i]=max(aml[i],aml[i-1]);
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            int p1=upper_bound(aml.begin(),aml.end(),b)-aml.begin()-1;
            int p2=upper_bound(x.begin(),x.end(),y+r)-x.begin()-1;
            cout<<b+sumf[min(p1,p2)]<<'\n';
        }
    }

    auto query=[&](int l,int r)
    {
        return sumf[r]-(l==0?0:sumf[l-1]);
    };
    while(q--)
    {
        int b,y,r;
        cin>>b>>y>>r;
        int R=upper_bound(x.begin(),x.end(),y)-x.begin(),L=R-1;
        if(R==n)
        {
            cout<<b<<' ';
            continue;
        }
        if(x[R]-y>r)
        {
            cout<<b<<' ';
            continue;
        }
        r-=x[R]-y;
        while(1)
        {
            bool upl=0,upr=0;
            bool end=0;
            while(R<n)
            {
                
                
                if(b<a[R])
                    break;
                b+=a[R];
                if(R==n-1||x[R+1]-x[R]>r)
                {
                    end=1;
                    break;
                }
                r-=x[R+1]-x[R];
                R++;
                upr=1;
            }
            if(end)
            {
                cout<<b<<' ';
                break;
            }
            if(x[R]-x[L]>r)
            {
                cout<<b<<' ';
                break;
            }
            r-=x[R]-x[L];
            while(L>=0)
            {
                
                
                if(b<a[L])
                    break;
                b+=a[L];
                if(L==0||x[L]-x[L-1]>r)
                {
                    end=1;
                    break;
                }
                r-=x[L]-x[L-1];
                L--;
                upl=1;
            }
            if(end||(!upl&&!upr))
            {
                cout<<b<<' ';
                break;
            }
            if(x[R]-x[L]>r)
            {
                cout<<b<<' ';
                break;
            }
            r-=x[R]-x[L];
        }
    }
    cout<<'\n';
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
	const string filename="brave";
	freopen((filename+".in").c_str(),"r",stdin);
	freopen((filename+".out").c_str(),"w",stdout);
	int _=1;
	cin>>__id>>_;
	while(_--)
		NOIP_rp_plus_plus();
}
