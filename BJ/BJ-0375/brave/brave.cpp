#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N=5e5+7;
int c,t;
int n,q;
int a[N];
int x[N];
int b,y,r;
bool face;
int lb,rb;
int lmax[N],rmax[N];
int lsum[N];

//left next i
int lbns(int l,int r,int y){
    if(l==r)return l;
    int mid=(l+r+1)/2;
    if(x[mid]<y)return lbns(mid,r,y);
    else return lbns(l,mid-1,y);
}

//right next i
int rbns(int l,int r,int y){
    if(l==r)return r;
    int mid=(l+r)/2;
    if(x[mid]>y)return rbns(l,mid,y);
    else return rbns(mid+1,r,y);
}

void m(){
    face=1;
    int i;
    if(y>x[n])return;
    else i=rbns(1,n,y);
    lb=i,rb=i-1;
    r-=x[i]-y;
    y=x[i];
    while(true){
        if(face){
            while(true){
                if(i>n)return;
                if(r<0)return;
                if(b>=rmax[i]){
                    int j=rbns(i,n,y+r);
                    if(x[j]>y+r)j--;
                    b+=lsum[j]-lsum[i-1];
                    return;
                }
                if(b>=a[i]){
                    if(rb<i)b+=a[i];
                    rb=max(rb,i);
                    i++;
                    r-=x[i]-y;
                    y=x[i];
                }
                else{
                    if(i==rb&&b<a[lb])return;
                    rb=max(rb,i);
                    face=0;
                    i=lb;
                    r-=y-x[i];
                    y=x[i];
                    break;
                }
            }
        }
        else{
            while(true){
                if(i<1)return;
                if(r<0)return;
                if(b>=lmax[i]){
                    int j=lbns(1,i,y-r);
                    if(x[j]<y-r)j++;
                    b+=lsum[i]-lsum[j-1];
                    return;
                }
                if(b>=a[i]){
                    if(lb>i)b+=a[i];
                    lb=min(lb,i);
                    r--;
                    r-=y-x[i];
                    y=x[i];
                }
                else{
                    if(i==lb&&b<a[rb])return;
                    lb=min(lb,i);
                    face=1;
                    i=rb;
                    r-=x[i]-y;
                    y=x[i];
                    break;
                }
            }
        }
    }
    return;
}

signed main(){
    ios::sync_with_stdio(false);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)lmax[i]=max(lmax[i-1],a[i]);
        for(int i=n;i>=1;i--)rmax[i]=max(rmax[i+1],a[i]);
        for(int i=1;i<=n;i++)lsum[i]=lsum[i-1]+a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            m();
            cout<<b;
            if(q)cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}
