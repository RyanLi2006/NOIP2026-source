#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5,mod=1e9+7,INF=1e18;
struct node{
    int a,x;
}a[N];
bool cmp(node a,node b){
    return a.x<b.x;
}
int n,q;
int find1(int x){
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)/2;
        if(a[mid].x>x){
            r=mid;
        }else l=mid+1;
    }
    if(a[l].x<=x)l++;
    return l;
}
int find2(int x){
    int l=1,r=n;
    while(l<r){
        int mid=(l+r+1)/2;
        if(a[mid].x<x){
            l=mid;
        }else r=mid-1;
    }
    if(a[r].x>=x)r--;
    return r;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].x;
        }
        sort(a+1,a+n+1,cmp);
        a[n+1]={-INF,-INF};
        a[0]={INF,INF};
        for(int i=1;i<=q;i++){
            int b,y,r;
            cin>>b>>y>>r;
            bool op=1;
            int cnt=0;
            int L=y,R=y;
            while(r>0){
                if(cnt==2)break;
                if(op==1){
                    int d=find1(y);
                    while(op==1){
                        if(a[d].x<y){
                            r=0;
                            break;
                        }else{
                            if(a[d].a<=b){
                                r-=abs(a[d].x-y);
                                if(r<0)break;
                                b+=a[d].a;
                                cnt=0;
                                y=a[d].x;
                                R=max(R,y);
                                if(r<=0)break;
                            }else{
                                r-=abs(a[d].x-y);
                                if(r<0)break;
                                op=!op;
                                y=a[d].x;
                                R=max(R,y);
                                cnt++;
                                r-=abs(y-(L+1));
                                y=L+1;
                                if(r<=0)break;
                            }
                        }
                        d++;
                    }
                }else{
                    int d=find2(y);
                    while(op==0){
                        if(a[d].x>y){
                            r=0;
                            break;
                        }else{
                            if(a[d].a<=b){
                                r-=abs(y-a[d].x);
                                if(r<0)break;
                                b+=a[d].a;
                                y=a[d].x;
                                cnt=0;
                                L=min(L,y);
                                if(r<=0)break;
                            }else{
                                r-=abs(y-a[d].x);
                                if(r<0)break;
                                op=!op;
                                y=a[d].x;
                                L=min(L,y);
                                r-=abs(y-(R-1));
                                y=R-1;
                                cnt++;
                                if(r<=0)break;
                            }
                        }
                        d--;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}
