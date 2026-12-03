#include<bits/stdc++.h>
using namespace std;
int c,T,n,q,a[500001],x[500001];
bool flg[500001];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        x[0]=x[1];
        while(q--)
        {
            int y,nw=0,rgt=n+1,f=1,f2=0;
            long long b,r;
            cin>>b>>y>>r;
            while(nw<=rgt)
            {
                int mid=(nw+rgt)>>1;
                if(x[mid]>y) rgt=mid-1;
                else nw=mid+1;
            }
            nw=max(nw-1,0);
            int lst=nw;
            while(r>=0)
            {
                nw+=f;
                if(nw<=0||nw>n) break;
                r-=abs(x[nw]-y);
                if(r<0) break;
                y=x[nw];
                if(b>=a[nw])
                {
                    if(!flg[nw]) b+=a[nw];
                    flg[nw]=1;
                    f2=0;
                }
                else
                {
                    f=-f;
                    f2++;
                    swap(lst,nw);
                    nw-=f;
                }
                if(f2>=2) break;
            }
            cout<<b<<" ";
            for(int i=min(nw,lst);i<=max(nw,lst);i++) flg[i]=0;
        }
        cout<<endl;
    }
    return 0;
}
//I feel that I nearly fly   XOX
