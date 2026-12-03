#include<bits/stdc++.h>
#include<bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
tree<pair<int,long long>,null_type,less<pair<int,long long>>,rb_tree_tag,tree_order_statistics_node_update> t;
#define IT tree<pair<int,long long>,null_type,less<pair<int,long long>>,rb_tree_tag,tree_order_statistics_node_update>::iterator
int c,T;
int n,q;
long long a[500010];
long long suma[500010];
long long mx[500010];
int x[500010];
int y;
long long b,r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>c>>T;
    if(c>=15&&c<=17){
        while(T--){
            cin>>n>>q;
            for(int i=1;i<=n;++i){
                cin>>a[i];
                suma[i]=suma[i-1]+a[i];
            }
            mx[1]=a[1];
            for(int i=2;i<=n;++i){
                mx[i]=max(mx[i-1],a[i]-suma[i-1]);
            }
            for(int i=1;i<=n;++i) cin>>x[i];
            while(q--){
                cin>>b>>y>>r;
                int l1=1,r1=n;
                while(l1<r1){
                    int mid=(l1+r1+1)/2;
                    if(x[mid]-y>r) r1=mid-1;
                    else l1=mid;
                }
//                cerr<<"l1:"<<l1<<'\n';
                int L=1,R=l1;
                while(L<R){
                    int mid=(L+R+1)/2;
                    if(b<mx[mid]) R=mid-1;
                    else L=mid;
                }
//                cerr<<"L:"<<L<<'\n';
                cout<<b+suma[L];
                if(q) cout<<' ';
            }
            cout<<'\n';
        }
        return 0;
    }
    while(T--){
//        cerr<<"T:"<<T<<'\n';
        cin>>n>>q;
        for(int i=1;i<=n;++i) cin>>a[i];
        for(int i=1;i<=n;++i) cin>>x[i];
        while(q--){
//            cerr<<"q:"<<q<<'\n';
            cin>>b>>y>>r;
            t.clear();
            for(int i=1;i<=n;++i){
                t.insert({x[i],a[i]});
            }
            bool dr=1;
            bool lastdr=1;
            bool df=false;
            while((!t.empty())||r>0){
                if(dr){
                    IT it=t.upper_bound({y,2000000000});
                    if(it==t.end()){
//                        cerr<<"out\n";
                        break;
                    }
//                    cerr<<it->first<<'\n';
                    if(r>=it->first-y){
                        r-=it->first-y;
                        y=it->first;
                        if(b>=it->second){
                            b+=it->second;
                            t.erase(it);
                            df=true;
                        }
                        else{
                            if(lastdr==0&&!df){
                                break;
                            }
                            df=false;
                            lastdr=1;
                            dr=0;
                        }
                    }
                    else break;
                }
                else{
                    IT it=t.lower_bound({y,0});
                    if(it==t.begin()){
//                        cerr<<"out\n";
                        break;
                    }
                    --it;
//                    cerr<<it->first<<'\n';
                    if(r>=y-it->first){
                        r-=y-it->first;
                        y=it->first;
                        if(b>=it->second){
                            b+=it->second;
                            t.erase(it);
                            df=true;
                        }
                        else{
                            if(lastdr==1&&!df){
                                break;
                            }
                            df=false;
                            lastdr=0;
                            dr=1;
                        }
                    }
                    else break;
                }
            }
            cout<<b;
            if(q!=0) cout<<' ';
        }
        cout<<'\n';
    }
    return 0;
}