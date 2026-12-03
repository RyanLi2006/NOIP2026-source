#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int n,q,t,c;
ll _r,sum[N],mx[N],b,y,a[N],x[N];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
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
            sum[i]=sum[i-1]+a[i];
            mx[i]=max(mx[i-1],a[i]-sum[i-1]);
        }
        while(q--){
            cin>>b>>y>>_r;
            if(y>x[n]){
                cout<<b;
                if(q){
                    cout<<' ';
                }
                continue;
            }
            if(c==1||c==2||c==4||c==5||c==6){
                int l=0,r=n,op=1;
                while(l<r){
                    int mid=l+r+1>>1;
                    if(x[mid]<y){
                        l=mid;
                    }else{
                        r=mid-1;
                    }
                }
                l++;
                //cout<<l<<' '<<r<<'\n';
                for(int i=1;i<=_r;i++){
                    if((r>=n||b<a[r+1])&&(l<=1||b<a[l-1])){
                        break;
                    }
                    if(op==1){
                        y++;
                        if(r<n&&y==x[r+1]){
                            if(b>=a[r+1]){
                                b+=a[++r];
                            }else{
                                op=0;
                            }
                        }
                    }else{
                        y--;
                        if(l>1&&y==x[l-1]){
                            if(b>=a[l-1]){
                                b+=a[--l];
                            }else{
                                op=1;
                            }
                        }
                    }
                }
                cout<<b;
                if(q){
                    cout<<' ';
                }
                continue;
            }
            int l=1,r=n;
            while(l<r){
                int mid=l+r+1>>1;
                if(abs(x[mid]-y)<=_r){
                    l=mid;
                }else{
                    r=mid-1;
                }
            }
            l=0;
            while(l<r){
                int mid=l+r+1>>1;
                if(mx[mid]<=b){
                    l=mid;
                }else{
                    r=mid-1;
                }
            }
            cout<<b+sum[l];
            if(q){
                cout<<' ';
            }
        }
        //if(t){
            cout<<'\n';
        //}
    }
    return 0;
}
