#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500005],x[500005],n,q,qh[500005],nd[500005];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(c==1||c==2||c==4||c==5||c==6){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=1;i<=n;i++) cin>>x[i];
            map<int,int>mp;
            for(int i=1;i<=n;i++) mp[x[i]]=a[i];
            while(q--){
                map<int,int>tmp=mp;
                int b,y,r,f=1;
                cin>>b>>y>>r;
                while(r--){
                    y+=f;
                    if(mp[y]>b) f=-f;
                    else{
                        b+=tmp[y];
                        tmp[y]=0;
                    }
                }
                cout<<b<<" ";
            }
            cout<<"\n";
        }
        return 0;
    }
    if(c==3||c==7||c==8||c==9){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=1;i<=n;i++) cin>>x[i];
            map<int,int>mp;
            set<int>se;
            for(int i=1;i<=n;i++){
                mp[x[i]]=a[i];
                se.insert(x[i]);
            }
            se.insert(-1e18);
            se.insert(1e18);
            while(q--){
                map<int,int>tmp=mp;
                set<int>tse=se;
                deque<int>pre;
                int b,y,r,f=1;
                cin>>b>>y>>r;
                while(r){
                    if(f==1){
                        int l=min(r,*tse.lower_bound(y)-y);
                        y+=l;
                        r-=l;
                    }else{
                        int l=min(r,y-*(--tse.upper_bound(y)));
                        y-=l;
                        r-=l;
                    }
                    pre.push_back(y);
                    if(pre.size()>2&&pre.front()==y) break;
                    if(pre.size()>2) pre.pop_front();
                   // cout<<y<<":"<<r<<" ";
                    if(tmp[y]>b){
                        f=-f;
                        if(r) y+=f,r--;
                    }else{
                        b+=tmp[y];
                        tmp[y]=0;
                        tse.erase(y);
                    }
                }
                cout<<b<<" ";
            }
            cout<<"\n";
        }
        return 0;
    }
    if(c==15||c==16||c==17){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                qh[i]=qh[i-1]+a[i];
            }
            for(int i=1;i<=n;i++) cin>>x[i];
            int b=0,stb=0;
            for(int i=1;i<=n;i++){
                if(b<a[i]){
                    stb+=a[i]-b;
                    b+=a[i]-b;
                }
                b+=a[i];
                nd[i]=stb;
            }
            //for(int i=1;i<=n;i++) cout<<nd[i]<<" ";cout<<"\n";
            while(q--){
                int b,y,r;
                cin>>b>>y>>r;
                int ei=upper_bound(nd+1,nd+n+1,b)-nd-1;
                if(x[ei]-y>r){
                    int ex=y+r;
                    int ed=upper_bound(x+1,x+n+1,ex)-x-1;
                    cout<<qh[ed]+b<<" ";
                }else cout<<qh[ei]+b<<" ";
            }
            cout<<"\n";
        }
        return 0;
    }
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        map<int,int>mp;
        set<int>se;
        for(int i=1;i<=n;i++){
            mp[x[i]]=a[i];
            se.insert(x[i]);
        }
        se.insert(-1e18);
        se.insert(1e18);
        while(q--){
            map<int,int>tmp=mp;
            set<int>tse=se;
            deque<int>pre;
            int b,y,r,f=1;
            cin>>b>>y>>r;
            while(r){
                if(f==1){
                    int l=min(r,*tse.lower_bound(y)-y);
                    y+=l;
                    r-=l;
                }else{
                    int l=min(r,y-*(--tse.upper_bound(y)));
                    y-=l;
                    r-=l;
                }
                pre.push_back(y);
                if(pre.size()>2&&pre.front()==y) break;
                if(pre.size()>2) pre.pop_front();
                // cout<<y<<":"<<r<<" ";
                if(tmp[y]>b){
                    f=-f;
                    if(r) y+=f,r--;
                }else{
                    b+=tmp[y];
                    tmp[y]=0;
                    tse.erase(y);
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
/*
3 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000






15 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 0 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 -6 10
11 -7 100
100 -6 1
4 -100 100
*/
