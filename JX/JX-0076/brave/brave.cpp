#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
int n,q;
int a[N],x[N];
int b[N],y[N],r[N];
int cost,k;
int dis(int l,int r){
    return abs(x[r]-x[l]);
}
void out(){
    cout<<k<<' ';
    return ;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            cin>>b[i]>>y[i]>>r[i];
            cost=0,k=b[i];
            bool f=0,fff=0;
            int R=lower_bound(x+1,x+1+n,y[i])-x;
            int L=R-1,p=R;
            // cout<<y[i]<<'\n';
            // cout<<"lr"<<L<<" "<<R<<" "<<p<<'\n';
            // cout<<"ppp"<<y[i]<<" "<<p<<'\n';
            if(R>n){
                out();
                continue;
            }
            cost+=abs(x[p]-y[i]);
            if(cost>r[i]){
                out();
                fff=1;
                continue;
            }
            // cout<<k<<" "<<a[p]<<'\n';
            if(k>=a[p]){
                k+=a[p];
                p++;
                R++;
            }
            else{
                f=1;
                cost+=abs(x[p]-x[p-1]);
                p=L;
                if(L<=0||p<=0){
                    out();
                    fff=1;
                    continue;
                }
                if(cost>r[i]){
                    out();
                    fff=1;
                    continue;
                }

                if(k>=a[p]){
                    k+=a[p];
                    p--;
                    L--;
                    if(L<=0||p<=0){
                        out();
                        fff=1;
                        continue;
                    }
                }
                else{
                    out();
                    fff=1;
                    continue;
                }
            }
            while(cost<=r[i]){
                if(!f){
                    if(R>n){
                        out();
                        fff=1;
                        break;
                    }
                    cost+=dis(p,p-1);
                    if(cost>r[i]){
                        out();
                        fff=1;
                        break;
                    }
                    if(k>=a[p]){
                    // cout<<"kk"<<k<<'\n';
                        k+=a[p];
                        p++;
                        R++;
                        if(R>n){
                            out();
                            fff=1;
                            break;
                        }
                    }
                    else{
                        // cout<<"asd"<<k<<'\n';
                        f=1;
                        cost+=dis(p,L);
                        p=L;
                        if(cost>r[i]){
                            out();
                            fff=1;
                            break;
                        }
                        if(k>=a[p]){
                            k+=a[p];
                            p--;
                            L--;
                            if(L<=0||p<=0){
                                out();
                                fff=1;
                                break;
                            }
                        }
                        else {
                            out();
                            fff=1;
                            break;
                        }
                    }
                }
                else{
                    if(L<=0||p<=0){
                        out();
                        fff=1;
                        break;
                    }
                    cost+=dis(p,p+1);
                    // cout<<p<<" "<<dis(p,p+1)<<"dis\n";
                    if(cost>r[i]){                    
                        out();
                        fff=1;
                        break;
                    }
                    // cout<<"kkk"<<k<<" "<<p<<" "<<a[p]<<'\n';
                    if(k>=a[p]){
                        // cout<<""
                        k+=a[p];
                        p--;
                        L--;
                        if(L<=0||p<=0){
                            out();
                            fff=1;
                            break;
                        }
                    }
                    else{
                        f=0;
                        cost+=dis(p,R);
                        p=R;
                        if(cost>r[i]){
                            out();
                            fff=1;
                            break;
                        }
                        if(k>=a[p]){
                            k+=a[p];
                            p++;
                            R++;
                            if(R>n){
                                out();
                                fff=1;
                                break;
                            }
                        }
                        else{
                            out();
                            fff=1;
                            break;
                        }
                    }
                }
            }
            if(!fff)out();
        }
        cout<<'\n';
    }
    return 0;
}
/*

1 1
3 6
2 2 30
999999976 999999983 999999990
10 999999984 1001
10 999999984 2147483647
10 999999984 2147483648
10 999999984 2147483649
10 999999984 1000000000000000
11 999999984 1
5 6
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
7 499999999 2500000002
7 499999999 1000000000000000
8 499999999 1
8 499999999 2
8 499999999 1000
8 499999999 1001


14 14 14 14 14 11
18 18 13 13 13 13

110 7 1 105 99 7
*/