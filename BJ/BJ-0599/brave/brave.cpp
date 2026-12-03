#include <bits/stdc++.h>
using namespace std;
// #define int long long
// #define DEBUG
// use it when want to extract certain case
// #define EXTRACT 0
int C,t,n,q,a[500005],x[500005],lgn;
long long s[500005];
long long mx[20][500005],mx2[20][500005]; //  about 152 MiB, enough
long long querymx(int l,int r)
{
    int tmp=__lg(r-l+1);
    return max(mx[tmp][l],mx[tmp][r-(1<<tmp)+1]);
}
long long querymx2(int l,int r)
{
    int tmp=__lg(r-l+1);
    return max(mx2[tmp][l],mx2[tmp][r-(1<<tmp)+1]);
}
/*
// hand-make upper_bound and lower_bound
template<typename T>
const T* my_upper_bound(const T *le,const T *ri,const T &v)
{
    const T *ans=ri--;
    while(le<=ri)
    {
        const T* mid=le+((ri-le)>>1);
        if(*mid>v)
            ans=mid,ri=mid-1;
        else
            le=mid+1;
    }
    return ans;
}
template<typename T>
const T* my_lower_bound(const T *le,const T *ri,const T &v)
{
    // a trick to reduce same or similar code
    return my_upper_bound(le,ri,v-1);
}
#define upper_bound my_upper_bound
#define lower_bound my_lower_bound
*/
signed main()
{
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>t;
    // while(t--)
    for(int tt=1;tt<=t;tt++)
    {
        cin>>n>>q;
        lgn=__lg(n);
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        s[0]=0;
        for(int i=1;i<=n;i++)
            s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++)
            mx[0][i]=a[i]-s[i-1];
        for(int i=1;i<=lgn;i++)
            for(int j=1;j+(1<<i)-1<=n;j++)
                mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<(i-1))]);
        for(int i=1;i<=n;i++)
            mx2[0][i]=a[i]+s[i];
        for(int i=1;i<=lgn;i++)
            for(int j=1;j+(1<<i)-1<=n;j++)
                mx2[i][j]=max(mx2[i-1][j],mx2[i-1][j+(1<<(i-1))]);
        #ifdef DEBUG
        cerr<<"section"<<endl;
        #endif
        #ifdef EXTRACT
        if(tt==EXTRACT)
        {
            cerr<<n<<" "<<q<<endl;
            for(int i=1;i<=n;i++)
                cerr<<a[i]<<" ";
            cerr<<endl;
            for(int i=1;i<=n;i++)
                cerr<<x[i]<<" ";
            cerr<<endl;
        }
        #endif
        while(q--)
        {
            long long b;
            int y;
            long long t;
            cin>>b>>y>>t;
            #ifdef EXTRACT
            if(tt==EXTRACT)
                cerr<<b<<" "<<y<<" "<<t<<endl;
            #endif
            int l=upper_bound(x+1,x+n+1,y)-x-1;
            int r=l+1;
            for(int dir=1;t>0;dir=-dir)
            {
                #ifdef DEBUG
                cerr<<"Now "<<y<<", with strength "<<b<<", time last "<<t<<", l="<<l<<", r="<<r<<", dir="<<dir<<endl;
                #endif
                // first walk to first enemy
                if((dir==1&&r==n+1)||(dir==-1&&l==0))
                    break; // infinite walk
                if((l==0||a[l]>b)&&(r==n+1||a[r]>b))
                    break; // we can't have any progress
                #ifdef DEBUG
                cerr<<"init walk from "<<y<<" to "<<x[dir==1?r:l]<<endl;
                #endif
                t-=(dir==1?x[r]-y:y-x[l]);
                y=x[dir==1?r:l];
                if(t<0)
                    break; // we can't even arrive next enemy
                // beware of l,r and le,ri in bi-search!
                if(dir==1)
                {
                    // remember to modify another branch!
                    // find first b+s[i-1]-s[r-1]<a[i]
                    // a[i]-s[i-1]>b-s[r-1]
                    // we're not going to use bi-search though(I miss that before)
                    // well, bi-search again, with ST
                    int le=r,ri=n,ret=n+1;
                    while(le<=ri)
                    {
                        int mid=(le+ri)>>1;
                        if(querymx(r,mid)>b-s[r-1])
                            ret=mid,ri=mid-1;
                        else
                            le=mid+1;
                    }
                    if(ret>r)
                    {
                        // proc t
                        // y=x[r] now
                        if(t>=x[ret]-y&&ret<=n)
                        {
                            #ifdef DEBUG
                            cerr<<"walk from "<<y<<" to "<<x[ret]<<", defeat ["<<r<<","<<ret-1<<"]"<<endl;
                            #endif
                            t-=x[ret]-y,y=x[ret],b+=s[ret-1]-s[r-1],r=ret;
                        }
                        else
                        {
                            // also handle ret=n+1
                            // since x[n]>y+t, it's safe to convert y+t to int
                            int mxa=(ret<=n||x[n]>y+t?upper_bound(x+r,x+ret,(int)(y+t))-x-1:n);
                            // we can only walk to mxa
                            #ifdef DEBUG
                            cerr<<"walk from "<<y<<" to "<<x[mxa]<<", defeat ["<<r<<","<<mxa<<"]"<<endl;
                            #endif
                            y+=t,t=0,b+=s[mxa]-s[r-1],r=ret;
                            // t=0 will cause t>0=false, auto break
                            // break;
                        }
                    }
                }
                else
                {
                    // remember to modify another branch!
                    // find last b+s[l]-s[i]<a[i]
                    // a[i]+s[i]>b+s[l]
                    int le=1,ri=l,ret=0;
                    while(le<=ri)
                    {
                        int mid=(le+ri)>>1;
                        if(querymx2(mid,l)>b+s[l])
                            ret=mid,le=mid+1;
                        else
                            ri=mid-1;
                    }
                    if(ret<l)
                    {
                        // proc t
                        // y=x[l] now
                        if(t>=y-x[ret]&&ret>=1)
                        {
                            #ifdef DEBUG
                            cerr<<"walk from "<<y<<" to "<<x[ret]<<", defeat ["<<ret+1<<","<<l<<"]"<<endl;
                            #endif
                            t-=y-x[ret],y=x[ret],b+=s[l]-s[ret],l=ret;
                        }
                        else
                        {
                            // also handle ret=0
                            // since x[1]<y-t, and t>=0, y is int, so it's safe to convert y-t to int
                            int mna=(ret>0||x[1]<y-t?lower_bound(x+ret+1,x+l+1,(int)(y-t))-x:1);
                            // we can only walk to mna
                            #ifdef DEBUG
                            cerr<<"walk from "<<y<<" to "<<x[mna]<<", defeat ["<<mna<<","<<l<<"]"<<endl;
                            #endif
                            y-=t,t=0,b+=s[l]-s[mna-1],l=ret;
                            // t=0 will cause t>0=false, auto break
                            // break;
                        }
                    }
                }
            }
            cout<<b<<" ";
            #ifdef DEBUG
            cerr<<"Answer: "<<b<<endl;
            #endif
        }
        cout<<"\n";
    }
}
