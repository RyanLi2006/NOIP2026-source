#include<bits/stdc++.h>
using namespace std;
using LL=long long;
const int MX=5e5+5;
bool WZZ;
int c,T,n,q;
LL a[MX],x[MX],b,y,r;
bool vis[MX];
bool wzz;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//cerr<<(&wzz-&WZZ)/1024.0/1024.0<<'\n';
	ios::sync_with_stdio(0);cin.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=MX;i++){
            a[i]=x[i]=0;
            vis[i]=0;
        }
        LL wzz=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];wzz+=a[i];
        }
        LL mxx=-1e18,mnn=1e18;
        unordered_map<LL,int> mp;
        for(int i=1;i<=n;i++){
            cin>>x[i];
            mp[x[i]]=i;
            mxx=max(mxx,x[i]);
            mnn=min(mnn,x[i]);
        }
        if(c==10||c==11||c==12){
            if(b>=30){
                cout<<b+wzz<<' ';
            }else{
                cout<<b<<' ';
            }
            cout<<'\n';
            continue;
        }
        if(c>=15&&c<=17){
            for(int i=1;i<=q;i++){
                cin>>b>>y>>r;
                for(int i=1;i<=n;i++){
                    if(r>=abs(y-x[i])){
                         if(b>=a[i]){
                            b+=a[i];
                        }else{
                            break;
                        }
                    }else{
                        break;
                    }

                }
                cout<<b<<' ';
            }
            cout<<'\n';
            continue;
        }
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            if(y>mxx){
                cout<<b<<' ';
                continue;
            }
            LL tb=b,jl=mxx+1,jlr=0;
            for(int i=1;i<=n;i++){
                if(y<x[i]){
                    if(tb>=a[i]){
                        tb+=a[i];
                    }else{
                        jl=i;
                        break;
                    }
                    //cout<<tb<<' ';
                }
            }
            if(jl==mxx+1&&r>=abs(y-x[n])){
                cout<<tb<<' ';
                continue;
            }
            LL tb1=tb;
            for(int i=n;i>=1;i--){
               if(y>x[i]){
                    if(tb>=a[i]){
                        tb+=a[i];
                    }else{
                        jlr=i;
                        break;
                    }
               }
            }
            //cout<<jl<<' ';
            if(r>=abs(y-x[jl])+abs(x[jl]-x[jlr])&&jl!=mxx+1){
               cout<<tb<<' ';
                continue;
            }else if(r>2*abs(y-x[jl])&&jl!=mxx+1){
                LL tbb=tb1;
                for(int i=n;i>=1;i--){
               if(y>x[i]){
                    if(tbb>=a[i]){
                        tbb+=a[i];
                    }else{
                        break;
                    }
               }

            }
            cout<<tbb<<' ';
            }else if(r<=2*abs(y-x[jl])&&r>=abs(y-x[jl])){
                cout<<tb1<<' ';
            }else{
                tb=b;
                for(int i=1;i<=n;i++){
                        if(y<x[i]){
                            if(r>=abs(y-x[i])){
                            if(tb>=a[i]){
                                tb+=a[i];
                            }else{
                                cout<<tb<<' ';
                                break;
                            }

                        }else{
                            cout<<tb<<' ';
                            break;
                        }
                        }

                }
            }
        }
        cout<<'\n';
    }
	return 0;
}

/*
0 2
1 1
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
*/

