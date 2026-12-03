#include<bits/stdc++.h>
using namespace std;
namespace gza{
    #define int long long
    #define R read()
    #define pb push_back
    #define pc putchar
    #define fo(i,a,b) for(int i=a;i<=b;i++)
    #define rep(i,a,b) for(int i=a;i>=b;i--)
    #define m1(a,b) memset(a,b,sizeof a)
    namespace IO{
        inline int read()
        {
            int x=0,flg=0;
            char ch=getchar();
            while(!isdigit(ch)){if(ch=='-') flg=1;ch=getchar();}
            while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
            if(flg) return -x;
            return x;
        }
        template<typename T> inline void write(T x)
        {
            if(x<0) pc('-'),x=-x;
            if(x>9) write(x/10);
            pc(x%10+'0');
        }
    }
    using namespace IO;

    const int N=5e5+10,L=19;
    int C,T;
    int n,q;
    int a[N],x[N],s[N];
    int st[L][N],lg[N];
    int get(int l,int r)
    {
        int k=lg[r-l+1];
        return max(st[k][l],st[k][r-(1<<k)+1]);
    }
    int work(int now,int p,int t)
    {
        int dir=1;//dir=1:rgt dir=-1:lft
        if(p>x[n]) return now;
        int r=lower_bound(x+1,x+n+1,p)-x,l=r-1;
        // cout<<now<<' '<<p<<' '<<t<<' '<<l<<' '<<r<<endl;
        while(t&&!(a[l]>now&&a[r]>now))
        {
            if(dir==1&&r==n+1) break;
            if(dir==-1&&l==0) break;
            if(dir==1)
            {
                do
                {
                    int tmp=-1;
                    fo(i,0,18)
                    {
                        int rgt=min(n,r+(1<<i)-1);
                        if(get(r,rgt)>now||t<x[rgt]-p){tmp=i;break;}
                    }
                    if(tmp==-1) return now+s[n]-s[r-1];
                    else
                    {
                        int ll=1,rr=min(1ll<<tmp,n-r+1),ans=0;
                        while(ll<=rr)
                        {
                            int mid=ll+rr>>1;
                            if(get(r,r+mid-1)<=now&&t>=x[r+mid-1]-p) ll=mid+1,ans=mid;
                            else rr=mid-1;
                        }
                        if(t<x[r+ans]-p) return now+s[r+ans-1]-s[r-1];
                        else t-=x[r+ans]-p,now+=s[r+ans-1]-s[r-1],p=x[r+ans],r=r+ans;
                    }
                }while(r<=n&&a[r]<=now);
                dir*=-1;
            }
            else
            {
                do
                {
                    int tmp=-1;
                    fo(i,0,18)
                    {
                        int lft=max(1ll,l-(1<<i)+1);
                        if(get(lft,l)>now||t<p-x[lft]){tmp=i;break;}
                    }
                    if(tmp==-1) return now+s[l];
                    else
                    {
                        int ll=1,rr=min(1ll<<tmp,l),ans=0;
                        while(ll<=rr)
                        {
                            int mid=ll+rr>>1;
                            if(get(l-mid+1,l)<=now&&t>=p-x[l-mid+1]) ll=mid+1,ans=mid;
                            else rr=mid-1;
                        }
                        if(t<p-x[l-ans]) return now+s[l]-s[l-ans];
                        else t-=p-x[l-ans],now+=s[l]-s[l-ans],p=x[l-ans],l=l-ans;
                    }
                }while(l>=1&&a[l]<=now);
                dir*=-1;
            }
        }
        return now;
    }
    void solve(int _)
    {
        n=R,q=R;
        fo(i,1,n) a[i]=R;
        fo(i,1,n) x[i]=R;
        // if(_==29)
        // {
        //     cerr<<n<<' '<<q<<endl;
        //     fo(i,1,n) cerr<<a[i]<<' ';
        //     cerr<<endl;
        //     fo(i,1,n) cerr<<x[i]<<' ';
        //     cerr<<endl;
        //     while(q--)
        //     {
        //         int now=R,p=R,t=R;
        //         cerr<<now<<' '<<p<<' '<<t<<endl;
        //     }
        //     return;
        // }
        x[n+1]=1e18,a[n+1]=0;
        x[0]=-1e18,a[0]=0;
        fo(i,1,n) s[i]=s[i-1]+a[i];
        s[n+1]=s[n];
        fo(i,1,n) st[0][i]=a[i];
        fo(j,1,18) fo(i,1,n-(1<<j)+1) st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]);
        while(q--)
        {
            int now=R,p=R,t=R;
            write(work(now,p,t)),pc(' ');
        }
        puts("");
    }
    void main(){
        fo(i,2,N-1) lg[i]=lg[i>>1]+1;
        C=R,T=R;
        fo(i,1,T) solve(i);
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    gza::main();
}