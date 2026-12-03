#include <bits/stdc++.h>
#define int long long
#define ls u<<1
#define rs u<<1|1
using namespace std;
int c;
int t;
int n;
int q;
pair<int,int> a[200005];
pair<int,int> bb[200005];
struct node{
    int maxx,id;
};
node Tr[800005];
node add(node x,node y){
    node z;
    if(x.maxx>y.maxx){
        z.maxx=x.maxx;
        z.id=x.id;
    }else{
        z.maxx=y.maxx;
        z.id=y.id;
    }
}
void pushup(int u){
    Tr[u]=add(Tr[ls],Tr[rs]);
}
void build(int u,int l,int r){
    if(l==r){
        Tr[u]={a[l].second,l};
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    pushup(u);
}
node query(int u,int l,int r,int L,int R){
    if(L<=l && r<=R){
        return Tr[u];
    }
    int mid=l+r>>1;
    node res={0,0};
    if(L<=mid){
        res=add(res,query(ls,l,mid,L,R));
    }
    if(R>mid){
        res=add(res,query(rs,mid+1,r,L,R));
    }
    return res;
}
void solve9(){
    //36
    cin>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].second;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].first;
        }
        a[0].first=-1e10;
        a[n+1].first=1e10;
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            // cout<<b<<" "<<y<<" "<<r<<endl;
            if(y>a[n].first){
                cout<<b<<" ";
                continue;
            }
            int p;
            for(p=1;p<=n;p++){
                // cout<<a[p].first<<endl;
                if(a[p].first>y){
                    break;
                }
            }
            int l=p-1,rr=p;
            int op=1;
            // cout<<r<<" "<<l<<" "<<rr<<" "<<y<<" "<<b<<endl;
            while(r && (l>=1 || rr<=n)){
                if(a[l].second>b && a[rr].second>b){
                    break;
                }else if(op==1){
                    if(rr>n){
                        break;
                    }
                    if(a[rr].second<=b){
                        if(r>=a[rr].first-y){
                            r-=a[rr].first-y;
                            y=a[rr].first;
                            b+=a[rr].second;
                            rr++;
                        }else{
                            break;
                        }
                    }else{
                        if(r>=a[rr].first-a[l].first+a[rr].first-y){
                            op=0;
                            r-=a[rr].first-a[l].first+a[rr].first-y;
                            y=l;
                            y=a[l].first;
                            b+=a[l].second;
                            l--;
                        }else{
                            break;
                        }
                    }
                }else if(op==0){
                    if(l<1){
                        break;
                    }
                    if(a[l].second<=b){
                        if(r>=y-a[l].first){
                            r-=y-a[l].first;
                            y=a[l].first;
                            b+=a[l].second;
                            l--;
                        }else{
                            break;
                        }
                    }else{
                        if(r>=a[rr].first-a[l].first+y-a[l].first){
                            op=1;
                            r-=a[rr].first-a[l].first+y-a[l].first;
                            y=rr;
                            y=a[rr].first;
                            b+=a[rr].second;
                            rr++;
                        }else{
                            break;
                        }
                    }
                }
                // cout<<r<<" "<<l<<" "<<rr<<" "<<y<<" "<<b<<endl;
            }
            cout<<b<<" ";
        }
        // cout<<"----"<<endl;
        cout<<"\n";
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c;
    // if(c<=9){
        solve9();
    // }
    return 0;
}