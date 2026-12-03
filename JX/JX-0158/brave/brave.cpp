#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
#define int long long
int c,T;
int n,q,a[N],x[N],pre[N];
int qg[N],qid[N],qtim[N],need[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        bool flagB=true,flagC=true;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]>30) flagB=false;
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        if(10<=c&&c<=12||flagB){
            pre[0]=0;
            for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
            while(q--){
                int g,id,tim;
                cin>>g>>id>>tim;
                auto it=upper_bound(x+1,x+n+1,id)-x;
                if(it==n+1){
                    if(q!=0) cout<<g<<' ';
                    else cout<<g;
                    continue;
                }
                if(it==1){
                    int now=1;
                    while(now<=n){
                        if(x[now]-id>tim) break;
                        if(a[now]>g) break;
                        tim-=x[now]-id;
                        id=x[now];
                        g+=a[now];
                        now++;
                        if(g>=30){
                            auto it2=upper_bound(x+1,x+n+1,id+tim)-x-1;
                            g+=pre[it2]-pre[now-1];
                            break;
                        }
                    }
                    if(q!=0) cout<<g<<' ';
                    else cout<<g;
                    continue;
                }
                int l=it-1,r=it,fx=1;
                while(l>=1&&r<=n){
                    if(a[l]>g&&a[r]>g) break;
                    if(fx==1){
                        if(x[r]-id>tim) break;
                        tim-=x[r]-id;
                        id=x[r];
                        if(a[r]<=g){
                            g+=a[r];
                            r++;
                            if(g>=30){
                                auto it2=upper_bound(x+1,x+n+1,id+tim)-x-1;
                                g+=pre[it2]-pre[r-1];
                                break;
                            }
                        }
                        else fx=-1;
                    }
                    else{
                        if(id-x[l]>tim) break;
                        tim-=id-x[l];
                        id=x[l];
                        if(a[l]<=g){
                            g+=a[l];
                            l--;
                            if(g>=30){
                                auto it2=lower_bound(x+1,x+n+1,id-tim)-x;
                                g+=pre[l]-pre[it2-1];
                                break;
                            }
                        }
                        else fx=1;
                    }
                }
                if(q!=0) cout<<g<<' ';
                else cout<<g;
            }
            cout<<'\n';
            continue;
        }
        if(c<=9){
            while(q--){
                int g,id,tim;
                cin>>g>>id>>tim;
                auto it=upper_bound(x+1,x+n+1,id)-x;
                if(it==n+1){
                    if(q!=0) cout<<g<<' ';
                    else cout<<g;
                    continue;
                }
                if(it==1){
                    int now=1;
                    while(now<=n){
                        if(x[now]-id>tim) break;
                        if(a[now]>g) break;
                        tim-=x[now]-id;
                        id=x[now];
                        g+=a[now];
                        now++;
                    }
                    if(q!=0) cout<<g<<' ';
                    else cout<<g;
                    continue;
                }
                int l=it-1,r=it,fx=1;
                while(l>=1&&r<=n){
                    if(a[l]>g&&a[r]>g) break;
                    if(fx==1){
                        if(x[r]-id>tim) break;
                        tim-=x[r]-id;
                        id=x[r];
                        if(a[r]<=g){
                            g+=a[r];
                            r++;
                        }
                        else fx=-1;
                    }
                    else{
                        if(id-x[l]>tim) break;
                        tim-=id-x[l];
                        id=x[l];
                        if(a[l]<=g){
                            g+=a[l];
                            l--;
                        }
                        else fx=1;
                    }
                }
                if(q!=0) cout<<g<<' ';
                else cout<<g;
            }
            cout<<'\n';
            continue;
        }
        for(int i=1;i<=q;i++){
            cin>>qg[i]>>qid[i]>>qtim[i];
            if(qid[i]>x[1]) flagC=false;
        }
        if(flagC){
            int sum=0;
            for(int i=1;i<=n;i++){
                need[i]=max(0ll,a[i]-sum);
                sum+=a[i];
            }
            for(int i=1;i<=n;i++) need[i]=max(need[i-1],need[i]);
            pre[0]=0;
            for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
            for(int i=1;i<=q;i++){
                auto it1=upper_bound(need+1,need+n+1,qg[i])-need-1;
                auto it2=upper_bound(x+1,x+n+1,qid[i]+qtim[i])-x-1;
                if(i!=q) cout<<qg[i]+pre[min(it1,it2)]<<' ';
                else cout<<qg[i]+pre[min(it1,it2)];
            }
            cout<<'\n';
        }
    }
    return 0;
}
/*
0 2
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
