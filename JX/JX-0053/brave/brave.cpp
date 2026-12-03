#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=6e5+10;
ll c,t,n,q,a[N],x[N],b,y,r,cnt,l1,r1;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[0]=-10000000000000000;
        x[n+1]=10000000000000000;
        while(q--){
            cin>>b>>y>>r;
            l1=0;
            r1=0;
            cnt=1;
            ll l=1,r2=n;
            while(l<r2){
                ll mid=(l+r2)/2;
                if(x[mid]>y){
                    r2=mid;
                }
                else{
                    l=mid+1;
                }
            }
            if(y>x[l])l++;
            if(x[l]-y<=r){
                if(a[l]>b){
                    r=r-x[l]+y;
                    cnt=0;
                    r1=l;
                    l1=l-1;
                }
                else{
                    r=r-x[l]+y;
                    b=b+a[l];
                    r1=l+1;
                    l1=l-1;
                }
            }
            else{
                cout<<b<<" ";
                continue;
            }
            y=l;
            while(r>=0){
                if(a[r1]>b&&a[l1]>b){
                    break;
                }
                if(cnt==1&&x[r1]-x[l]<=r){
                    r=r-x[r1]+x[l];
                    if(a[r1]>b){
                        cnt=0;
                    }
                    else{
                        b=b+a[r1];
                        r1++;
                    }
                }
                if(cnt==0&&x[l]-x[l1]<=r){
                    r=r-x[l]+x[l1];
                    if(a[l1]>b){
                        cnt=1;
                    }
                    else{
                        b=b+a[l1];
                        l1--;
                    }
                }
                if(cnt==1&&x[r1]-x[l]>r){
                    break;
                }
                if(cnt==0&&x[l]-x[l1]>r){
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
}
