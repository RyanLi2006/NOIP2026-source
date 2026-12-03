#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int a[500005],x[500005];
int n,q;
int ef(int y){//qian mian you n ge
    int l=0,r=n;
    if(x[r]<y)return r;
    while(l<r-1){
        int mid=(r+l)/2;
        if(x[mid]>y)r=mid;
        else l=mid;
    }return l;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            ll b,y,r;cin>>b>>y>>r;
            int p=1;int k=ef(y);bool f=1;
            int le=0,ri=0;bool wd=0;
            while(f&&r>=0){
                if(p==1){
                    if(ri>=(n-k)){cout<<b<<" ";f=0;continue;}
                    r-=(x[k+1+ri]-y);y=x[k+1+ri];
                    if(r<0){cout<<b<<" ";f=0;continue;}
                    if(b>=a[k+1+ri]){b+=a[k+1+ri];ri++;}
                    //if(r==0){cout<<b<<" ";f=0;continue;}
                    else {if(wd){cout<<b<<" ";f=0;continue;}p=-1;wd=1;}
                }
                if(p==-1){
                    if(le>=k){cout<<b<<" ";f=0;continue;}
                    r-=(y-x[k-le]);y=x[k-le];
                    if(r<0){cout<<b<<" ";f=0;continue;}
                    if(b>=a[k-le]){b+=a[k-le];le++;}
                    //if(r==0){cout<<b<<" ";f=0;continue;}
                    else {if(wd){cout<<b<<" ";f=0;continue;}p=1;wd=1;}
                }
            }
        }cout<<endl;
    }return 0;
}
