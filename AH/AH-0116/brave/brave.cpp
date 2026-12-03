#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ffor(i,j,k) for(int i=(j);i<=(k);i++)
#define rfor(i,j,k) for(int i=(k);i>=(j);i--)
#define vec vector
#define sta stack
#define pb push_back
#define pob pop_back
#define __ " "
int c;

void solve15(){
    int n,q;
    cin>>n>>q;
    vec<ll>x(n+5,-1e9),a(n+5,0),sum(n+5,0),Max(n+5,-1e18),id(n+1,-1);
    ffor(i,1,n){
        cin>>a[i];
        sum[i] = sum[i-1]+a[i];
        Max[i] = max(Max[i-1],a[i]-sum[i-1]);
        if(a[i]-sum[i-1]>=Max[i-1])id[i] = i;
        else id[i] = id[i-1];
    }ffor(i,1,n)cin>>x[i];
    Max[n+1] = Max[n];
    while(q--){
        ll b,y,rr;
        cin>>b>>y>>rr;
        int l=0,r=n+1;
        while(l<r){
            int mid = (l+r)>>1;
            if(Max[mid]<=b){
                l=mid+1;
            }else{
                r=mid;
            }
        }
        l--;
        if(x[l]-y>rr){
            r=n+1,l=0;
            while(l<r){
                int mid = (l+r)>>1;
                if(x[mid]-y<=rr){
                    l=mid+1;
                }else{
                    r=mid;
                }
            }
            l--;
            cout<<sum[l]+b<<__;
            continue;
        }else{
            cout<<sum[l]+b<<__;
        }
    }
    cout<<endl;
    return;
}
void solve10(){
    int n,q;
    cin>>n>>q;
    vec<ll>x(n+5,-1e9),a(n+5,0),sum(n+5,0),Max(n+5,-1e18),id(n+1,-1);
    ffor(i,1,n){
        cin>>a[i];
        sum[i] = sum[i-1]+a[i];
        Max[i] = max(Max[i-1],a[i]-sum[i-1]);
        if(a[i]-sum[i-1]>=Max[i-1])id[i] = i;
        else id[i] = id[i-1];
    }ffor(i,1,n)cin>>x[i];
    x[n+1] = 1e9+5;
    Max[n+1] = Max[n];
    sum[n+1]=sum[n];
    while(q--){
        ll b,y,rr;
        cin>>b>>y>>rr;
        int l=1,r=n+1;
        while(l<r){
            int mid = (l+r)>>1;
            if(x[mid]<y){
                l = mid+1;
            }else if(x[mid]>y){
                r = mid;
            }
        }
        //cout<<l<<endl;
        rr -= abs(x[l]-y);
        bool flag = 1,f2 = 0,f3 = 0;
        int lss = l,rss = l-1;
        if(l == n+1){
            cout<<b<<__;
            continue;
        }
        while(rr>=0){
            //cout<<b<<__<<l<<__<<flag<<endl;
            if(b>=30){
                if(flag){
                    r=n+1;int ls=l;
                    while(ls<r){
                        int mid = (ls+r)>>1;
                        if(x[mid]-x[l]<=rr){
                            ls=mid+1;
                        }else{
                            r=mid;
                        }
                    }
                    ls--;
                    b+=sum[ls]-sum[l-1];
                }else{
                    r=l+1;int ls=1;
                    while(ls<r){
                        int mid = (ls+r)>>1;
                        if(x[l]-x[mid]<=rr){
                            r=mid;
                        }else{
                            ls=mid+1;
                        }
                    }
                    ls--;
                    b+=sum[l]-sum[ls];
                }
                break;
            }
            if(b>=a[l]){
                f2=0;
                b+=a[l];
                if(flag){
                    l++;
                    lss++;
                    rr -= x[l]-x[l-1];
                    if(l == n+1){
                        break;
                    }
                }else{
                    l--;
                    rss--;
                    rr -= x[l+1]-x[l];
                    if(l == 0)break;
                }
                
            }else{
                flag = !flag;
                if(!flag){
                    rr -= x[l]-x[rss];
                    l = rss;
                }
                else {
                    rr -= x[lss]-x[l];
                    l = lss;
                }
                if(f2){
                    break;
                }f2=1;
            }
        }
        cout<<b<<__;
    }
    cout<<endl;
    return;
}

void solve(){
    if(c >= 15 && c<= 17){
        solve15();
        return;
    }
    if(c>=10&&c<=12){
        solve10();
        return;
    }
    int n,q;
    ll MaxA = 0;
    cin>>n>>q;
    vec<ll>x(n+5,-1e9),a(n+5,0),sum(n+5,0),Max(n+5,-1e18),id(n+1,-1);
    ffor(i,1,n){
        cin>>a[i];MaxA = max(MaxA,a[i]);
        sum[i] = sum[i-1]+a[i];
        Max[i] = max(Max[i-1],a[i]-sum[i-1]);
        if(a[i]-sum[i-1]>=Max[i-1])id[i] = i;
        else id[i] = id[i-1];
    }ffor(i,1,n)cin>>x[i];
    x[n+1] = 1e9+5;
    Max[n+1] = Max[n];
    sum[n+1]=sum[n];
    while(q--){
        ll b,y,rr;
        cin>>b>>y>>rr;
        int l=1,r=n+1;
        while(l<r){
            int mid = (l+r)>>1;
            if(x[mid]<y){
                l = mid+1;
            }else if(x[mid]>y){
                r = mid;
            }
        }
        //cout<<l<<endl;
        rr -= abs(x[l]-y);
        bool flag = 1,f2 = 0,f3 = 0;
        int lss = l,rss = l-1;
        if(l == n+1){
            cout<<b<<__;
            continue;
        }
        while(rr>=0){
            //cout<<b<<__<<l<<__<<flag<<endl;
            if(b>=MaxA){
                if(flag){
                    r=n+1;int ls=l;
                    while(ls<r){
                        int mid = (ls+r)>>1;
                        if(x[mid]-x[l]<=rr){
                            ls=mid+1;
                        }else{
                            r=mid;
                        }
                    }
                    ls--;
                    b+=sum[ls]-sum[l-1];
                }else{
                    r=l+1;int ls=1;
                    while(ls<r){
                        int mid = (ls+r)>>1;
                        if(x[l]-x[mid]<=rr){
                            r=mid;
                        }else{
                            ls=mid+1;
                        }
                    }
                    ls--;
                    b+=sum[l]-sum[ls];
                }
                break;
            }
            if(b>=a[l]){
                f2=0;
                b+=a[l];
                if(flag){
                    l++;
                    lss++;
                    rr -= x[l]-x[l-1];
                    if(l == n+1){
                        break;
                    }
                }else{
                    l--;
                    rss--;
                    rr -= x[l+1]-x[l];
                    if(l == 0)break;
                }
                
            }else{
                flag = !flag;
                if(!flag){
                    rr -= x[l]-x[rss];
                    l = rss;
                }
                else {
                    rr -= x[lss]-x[l];
                    l = lss;
                }
                if(f2){
                    break;
                }f2=1;
            }
        }
        cout<<b<<__;
    }
    cout<<endl;
    return;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    cin>>c>>T;
    while(T--){
        solve();
    }return 0;
}