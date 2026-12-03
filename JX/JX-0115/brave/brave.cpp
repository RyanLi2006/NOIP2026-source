#include<bits/stdc++.h>
using namespace std;
long long x,t,n,q,b,y,r;
bool face=1;
struct guai{
    int a,x;
}c[50005];
int find_x(int l,int r,int a){
    if(l>r)return 0;
    if(l==r){
        if(face)
            if(c[l].x>a)return l;
            else return l+1;
        else if(c[l].x>a)return l-1;
            else return l;
    }
    int mid=(l+r)/2;
    if(c[mid].x==a)return l;
    else if(c[mid].x<a)return find_x(0,mid,a);
    else return find_x(mid+1,r,a);
}
bool cmp(guai a,guai b){
    return a.x<b.x;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>x>>t;
    while(t--){
        cin>>n>>q;
        for(int i=0;i<n;i++)cin>>c[i].a;
        for(int i=0;i<n;i++)cin>>c[i].x;
        sort(c,c+n,cmp);
        int nx=0;
        while(q--){
            cin>>b>>y>>r;
            while(r>=0){
                if((c[n-1].x<=y&&face)||(r-c[0].x+y>=0&&!face))break;
                if(face){
                    nx=find_x(nx,n-1,y);
                    if(c[nx].x<y)break;
                    if(c[nx].a<=b&&r-c[nx].x+y>=0){
                        r=r-c[nx].x+y;
                        b+=c[nx].a;
                    }
                    else if(r-c[nx].x<0){
                        break;
                    }
                    else if(c[nx].a>b){
                        r=r-c[nx].x+y;
                        face=0;
                        y=c[nx].x;
                    }
                }
                else{
                    nx=find_x(0,nx,y);
                    if(c[nx].a<=b&&r-c[nx].x>=0){
                        r=r+c[nx].x-y;
                        b+=c[nx].a;
                    }
                    if(r-c[nx].x<0){
                        break;
                    }
                    if(c[nx].a>b){
                        r=r+c[nx].x-y;
                        face=1;
                        y=c[nx].x;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
}
