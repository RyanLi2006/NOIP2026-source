#include<bits/stdc++.h>
using namespace std;
const int MAXX=1e9;
int c,t;
long long a[105],b[105],ch[105],ans[105];
bool su[MAXX];
void check(int n)
{
    bool flag=true;
    for(int i=2;i*i<=n;i++)
    {
        if(n%i==0)
        {
            su[n]==false;
            flag=false;
            break;
        }
    }
    if(flag==true) su[n]=true;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>a[i]>>b[i];
        ch[i]=abs(a[i]-b[i]);
        check(ch[i]);
        long long mi=min(a[i],b[i]);
        long long ma=max(a[i],b[i]);
        if(a[i]==b[i]) ans[i]=a[i];
        else if(mi==1) ans[i]=ma;
        else if(ma%mi==0) ans[i]=ma;
        else if(ch[i]>mi)
        {
            if(su[ch[i]]==true) ans[i]=ch[i]*2;
            else
            {
                long long x=ch[i];
                long long li=ch[i];
                while(x>mi)
                {
                    for(int j=2;j*j<=x;j++)
                    {
                        if(x%j==0&&x/j>=mi)
                        {
                            x/=j;
                            li=x;
                            break;
                        }
                        else if(x%j==0&&x/j<mi)
                        {
                            x/=j;
                            break;
                        }
                    }
                }
                ans[i]=li+ch[i];
            }
        }
        else if(ch[i]<mi)
        {
            long long h,z;
            if(mi%ch[i]==0)
            {
                h=mi/ch[i];
                z=h+1;
                ans[i]=ch[i]*h*z;
            }
            else
            {
                h=mi/ch[i]+1;
                z=h+1;
                ans[i]=ch[i]*h*z;
            }
        }
    }
    for(int i=1;i<=t;i++)
    {
        cout<<ans[i]<<'\n';
    }
    return 0;
}
