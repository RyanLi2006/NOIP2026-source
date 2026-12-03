#include<bits/stdc++.h>
#define int long long
using namespace std;
pair<int,int> a[500011],sc[500011];
int aa[500011],tp=0;
map<int,int> d;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    c=2;
    if((c<=2)||(4<=c&&c<=6))
    {
        while(t--)
        {
            //cout<<"#";
            d.clear();
            tp=0;
            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i].second;
            }
            for(int i=1;i<=n;i++)
            {
                cin>>a[i].first;
                aa[i]=a[i].first;
                d[a[i].first]=a[i].second;
            }
            sort(aa+1,aa+n+1);
            while(q--)
            {
                while(tp!=0)
                {
                    d[sc[tp].first]=sc[tp].second;
                    tp--;
                }
                int b,y,r;
                cin>>b>>y>>r;
                bool fx=1;
                int z=lower_bound(aa+1,aa+n+1,y)-aa;
                if(r<aa[z]-y||y>aa[n])
                {
                    cout<<b<<" ";
                    continue;
                }
                r-=(aa[z]-y);
                if(b<d[aa[z]])fx=0;
                else b+=d[aa[z]],sc[++tp].first=aa[z],sc[tp].second=d[aa[z]],d[aa[z]]=0;
                while(r!=0)
                {

                    if(fx==1)
                    {
                        if(z==n||aa[z+1]-aa[z]>r)break;
                        r-=aa[z+1]-aa[z];
                        z++;
                        if(d[aa[z]]!=0)
                        {
                            if(b<d[aa[z]])fx=0;
                            else b+=d[aa[z]],sc[++tp].first=aa[z],sc[tp].second=d[aa[z]],d[aa[z]]=0;
                        }
                    }
                    else
                    {
                        if(z==1||aa[z]-aa[z-1]>r)break;
                        r-=aa[z]-aa[z-1];
                        z--;
                        if(d[aa[z]]!=0)
                        {
                            if(b<d[aa[z]])fx=1;
                            else b+=d[aa[z]],sc[++tp].first=aa[z],sc[tp].second=d[aa[z]],d[aa[z]]=0;
                        }
                    }
                }
                cout<<b<<" ";
            }
            cout<<"\n";
        }
    }
    return 0;
}
/*
Dennis_j //freopen("brave1.in","r",stdin); int mian()
Hi friend!
Sorry for my English isn't so good,so there is some chinglish in here.
Maybe it's my last chance to prepare the programming contests as hard as this time.
the whk is to hard that I can hardly finish my homework,and my whk test scores has below the average score for almost 15 points.
I often imagine that if I never touch programming,what will happen...
Maybe my score can be pretty,but...
Anyway.I choose this type of life,then I will be my best.
Junior grade 2,maybe I can try OI after Junior school.
Stay where?
Ask myself.
*/
