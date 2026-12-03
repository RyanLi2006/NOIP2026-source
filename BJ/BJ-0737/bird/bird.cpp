#include<bits/stdc++.h>
using namespace std;
const int N=5005,Mod=1e9+7;
const int Base_1=10007,Mod_1=1e9+7;
const int Base_2=10003,Mod_2=998244353;
int c,t;
long long n,p,a[N],b[N],ans;
long long qpow(long long a,long long b)
{
    long long res=1;
    while(b)
    {
        if(b&1) res=res*a%Mod;
        a=a*a%Mod;
        b>>=1;
    }
    return res;
}
int minn[N],bef[N],cc[N];
unordered_map<long long,int> mp;
int apea[N];
void fenzhi(int nw)
{
    //cout<<nw<<" "<<n<<"\n";
    if(nw>n)
    {
        for(int i=1;i<=n;i++) minn[i]=-1;//,cout<<b[i]<<" "
        int fl=0;
        for(int i=1;i<=n;i++)
        {
            if(minn[i]>b[i])
            {
                fl=1;
                //cout<<minn[i]<<" "<<b[i]<<"hak1\n";
                break;
            }
            //cout<<apea[i]<<" "<<i<<" "<<b[i]<<" "<<"\n";
            if(apea[b[i]] && i!=b[i]  && !apea[i])
            {
                fl=1;
                //cout<<"hak2\n";
                break;
            }
            if(!apea[i]) for(int j=i+1;j<=b[i];j++) minn[j]=max(minn[j],i+1);
        }
        if(fl) return ;
        //cout<<"acep\n";
        long long has_1=0,has_2=0,cnt=0;
        for(int i=1;i<=n;i++)
        {
                cnt+=b[i];
                has_1=(has_1*Base_1%Mod_1+b[i])%Mod_1;
                has_2=(has_2*Base_2%Mod_2+b[i])%Mod_2;
                //cout<<b[i]<<" ";
        }
        //for(int i=1;i<=n;i++) cout<<minn[i]<<" ";
        //cout<<"\n------\n";
        has_1=has_1*qpow(Base_2,n)%Mod_2;
        if(mp[(has_1+has_2)%Mod_2]==0) ans=ans+qpow(p,cnt)%Mod,mp[(has_1+has_2)%Mod_2]=1,ans%=Mod;
        return ;
    }
    apea[nw]=1;
    fenzhi(nw+1);
    apea[nw]=0;
    for(int i=1;i<=n;i++) cc[nw]=b[nw],b[nw]=i,fenzhi(nw+1),b[nw]=cc[nw];
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        ans=0;
        //cout<<n<<" "<<p<<"\n";
        mp.clear();
        for(int i=1;i<=n;i++) cin>>a[i],minn[i]=-1,b[i]=a[i],apea[i]=0;
        //cout<<a[1]<<"\n";
        fenzhi(1);
        cout<<ans<<"\n";
    }
    return 0;
}
