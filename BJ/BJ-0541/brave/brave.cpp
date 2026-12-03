#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int a[N],s[N],x[N],l[N],r[N],n;
int al[N],ar[N];
int f(int g){
    return lower_bound(x+1,x+n+1,g)-x-1;
}
struct node{
    int b,y,t,id;
}d[N];
bool cmp(node x,node y){
    return x.y<y.y;
}
struct node2{
    int x,id;
    bool operator <(const node2 &y) const{
        return x<y.x;
    }
};
set<node2> sl,sr;
int ans[N];

void solve(int nw){
    int p=1,el=r[1],er=l[1],atk=d[nw].b,pl=1,pr=1,g=d[nw].y,t=d[nw].t;
    while(1){
        //cout<<nw<<" "<<atk<<" "<<g<<" "<<t<<" "<<r[pr]<<'\n';
        if(el==l[pl]+1 && er==r[pr]-1 && atk<a[l[pl]] && atk<a[r[pr]]){
            break;
        }
        if(p){
            if(x[r[pr]]-g>t || r[pr]==n+1 || !r[pr]){
                int ls=upper_bound(x+1,x+n+1,g+t)-x-1;
                if(ls>=er) ans[d[nw].id]=atk+s[ls]-s[er];
                else ans[d[nw].id]=atk;
                return ;
            }
            atk+=s[r[pr]-1]-s[er];
            //cout<<"1 "<<atk<<'\n';
            t-=x[r[pr]]-g;
            er=r[pr]-1;
            g=x[r[pr]];
            if(atk>=a[r[pr]]){
                atk+=a[r[pr]];
                er++;
                pr++;
            }
            else p=0;
        }
        else{
            if(g-x[l[pl]]>t || !l[pl]){
                //cout<<pl<<'\n';
                int ls=lower_bound(x+1,x+n+1,g-t)-x;
                if(el>=ls) ans[d[nw].id]=atk+s[el-1]-s[ls-1];
                else ans[d[nw].id]=atk;
                return ;
            }
            atk+=s[el-1]-s[l[pl]];
            t-=g-x[l[pl]];
            el=l[pl]+1;
            g=x[l[pl]];
            if(atk>=a[l[pl]]){
                atk+=a[l[pl]];
                el--;
                pl++;
            }
            else p=1;
        }
    }
    ans[d[nw].id]=atk;
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
            l[i]=r[i]=0;
        }
        for(int i=1;i<=n;i++){
            al[i]=a[i]+s[i];
            ar[i]=s[i-1]-a[i];
            //cout<<ar[i]<<" ";
        }
        //cout<<'\n';
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            cin>>d[i].b>>d[i].y>>d[i].t;
            d[i].id=i;
        }
        sort(d+1,d+q+1,cmp);
        for(int i=1;i<=n;i++){
            sr.insert({ar[i],i});
        }
        r[1]=1;
        for(int i=1;i<=q;i++){
            int cur=f(d[i].y);
            //if(r[1]!=0){
                for(int j=r[1];j<=cur;j++){
                    sl.insert({al[j],j});
                    sr.erase({ar[j],j});
                }
                //cout<<0<<'\n';
            //}
            l[1]=cur,r[1]=cur+1;
            int cntl=1,cntr=1;
            if(!sl.empty()){
                auto it=sl.end();
                while(1){
                    it--;
                    auto k=(*it);
                    if(k.x<=d[i].b+s[l[1]]) break;
                    if(k.id!=l[1]) l[++cntl]=k.id;
                    if(it==sl.begin()) break;
                }
                sort(l+1,l+cntl+1,greater<int>());
            }
            if(!sr.empty()){
                auto it2=sr.begin();
                //cout<<i<<" "<<sr.size()<<" "<<cur<<'\n';
                for(;it2!=sr.end();it2++){
                    auto k=(*it2);
                    //cout<<k.x<<" "<<s[r[1]-1]-d[i].b<<'\n';
                    if(k.x>=s[r[1]-1]-d[i].b) break;
                    if(k.id!=r[1]) r[++cntr]=k.id;
                    //cout<<i<<" "<<k.id<<'\n';
                }
            }
            sort(r+1,r+cntr+1);
            l[cntl+1]=r[cntr+1]=0;
            solve(i);
        }
        for(int i=1;i<=q;i++){
            cout<<ans[i]<<" ";
        }
        cout<<'\n';
        sl.clear();
        sr.clear();
    }
    return 0;
}
/*
0 1
6 6
16 4 20 5 4 27
-624 -621 -611 -605 -587 -569
20 -639 201
14 -622 949
13 -560 990
29 -639 779
17 -638 919
30 -608 770
*/
