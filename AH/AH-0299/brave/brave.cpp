#include<bits/stdc++.h>
using namespace std;
#define int long long
struct node{
    int da,w,ti,id;
}qu[500005];
int all0[500005],all1[500005],d[500005],a[500005],sum[500005];
int cmp1(node a,node b){
    return a.da<b.da;
}
int cmp2(node a,node b){
    return a.id<b.id;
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
        int n,q;
        cin>>n>>q;
        for(int i = 1;i<=n;i++){
            cin>>d[i];
            sum[i] = sum[i-1]+d[i];
        }
        for(int i = 1;i<=n;i++){
            cin>>a[i];
        }
        for(int i = 1;i<=n;i++){
            all0[i] = max(max(all0[i-1],d[i-1]-d[i]),d[i]);
        }
        for(int i = n;i;i--){
            all1[i] = max(max(all1[i+1],d[i+1]-d[i]),d[i]);
        }
        if(c>=15 && c<=17){
            for(int i = 1;i<=q;i++){
                cin>>qu[i].da>>qu[i].w>>qu[i].ti;
                qu[i].id = i;
            }
            sort(qu+1,qu+q+1,cmp1);
            int r;
            r = 0;
            for(int i = 1;i<=q;i++){
                while(r<n && sum[r]+qu[i].da>=d[r+1]){
                    r++;
                }
                int ed;
                ed = upper_bound(a+1,a+n+1,qu[i].w+qu[i].ti)-a-1;
                ed = min(ed,r);
                qu[i].da = qu[i].da+sum[ed];
            }
            sort(qu+1,qu+q+1,cmp2);
            for(int i = 1;i<=q;i++){
                cout<<qu[i].da<<" ";
            }
            cout<<"\n";
            for(int i = 1;i<=n;i++){
                sum[i] = 0;
                a[i] = 0;
                d[i] = 0;
                all0[i] = 0;
                all1[i] = 0;
            }
            continue;
        }
        while(q--){
            int da,w,ti,op,l,r;
            cin>>da>>w>>ti;
            op = 1;
            r = lower_bound(a+1,a+n+1,w)-a;
            l = r-1;
            while(1){
                if(da<d[l] && da<d[r]){
                    break;
                }
                if(op == 1){
                    if(a[r]-w>ti){
                        break;
                    }
                    ti = ti-(a[r]-w);
                    w = a[r];
                    if(da>=all1[r]){
                        int ed;
                        ed = upper_bound(a+1,a+n+1,w+ti)-a-1;
                        da = da+sum[ed]-sum[r-1];
                        break;
                    }
                    if(da>=d[r]){
                        da = da+d[r++];
                    }else{
                        op = 0;
                    }
                }else{
                    if(w-a[l]>ti){
                        break;
                    }
                    ti = ti-(w-a[l]);
                    w = a[l];
                    if(da>=all0[l]){
                        int st;
                        st = lower_bound(a+1,a+n+1,w-ti)-a;
                        da = da+sum[l]-sum[st-1];
                        break;
                    }
                    if(da>=d[l]){
                        da = da+d[l--];
                    }else{
                        op = 1;
                    }
                }
            }
            cout<<da<<" ";
        }
        cout<<"\n";
        for(int i = 1;i<=n;i++){
            sum[i] = 0;
            a[i] = 0;
            d[i] = 0;
            all0[i] = 0;
            all1[i] = 0;
        }
    }
    return 0;
}
