#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,w,ans,mo,cnt,xa,xb;
int aa,bb;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--)
    {
        w=0,ans=0,mo=0,cnt=0,xa=0,xb=0;
        aa=0,bb=0;
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        if(a==b or a==1)
        {
            cout<<b<<'\n';
            continue;
        }
        w=__gcd(a,b);
        if(w!=1)
        {
            ans=1ll*(a/w)*(b/w)*w;
            cout<<ans<<'\n';
            continue;
        }
        w=b-a;
        if(w==1)
        {
            cout<<a*b<<'\n';
            continue;
        }
        mo=w;
        int en=sqrt(mo);
        for(int i=1;i<=en;i++)
            if(mo%i==0)
            {
                //w=i;
                //xa=w-(a%w),xb=w-(b%w);
                //if(xa==xb)
                //{
                //    aa=a;
                //    bb=b;
                //    aa=w-(aa%w);
                //    bb+=w-(bb%w);
                //    ans=min(ans,1ll*(aa/w)*(bb/w)*w);
                //}
                w=mo/i;
                xa=w-(a%w),xb=w-(b%w);
                if(xa==xb)
                {
                    aa=a;
                    bb=b;
                    aa+=w-(aa%w);
                    bb+=w-(bb%w);
                    if(ans==0)
                        ans=1ll*(aa/w)*(bb/w)*w;
                    else
                        ans=min(ans,1ll*(aa/w)*(bb/w)*w);
                    //cout<<ans<<' ';
                }
            }
        //w=mo;
        //if(flag)
        //{
            //a+=w-(a%w);
            //b+=w-(b%w);
            //ans=1ll*(a/w)*(b/w)*w;
            //cout<<ans<<'\n';
            //continue;
        //}
        //cout<<w-(a%w)<<' ';
        //a+=w-(a%w);
        //b+=w-(b%w);
        //ans=1ll*(a/w)*(b/w)*w;
        cout<<ans<<'\n';
        //<<w<<' '<<w<<' '<<a<<' '<<b<<' '
    }
    return 0;
}
