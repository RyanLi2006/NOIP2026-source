#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
int a[500001],x[500001],bb[500001],su[500001];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    if(c>=15&&c<=17){
        while(T--){
            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                bb[i]=a[i]-a[i-1];
                su[i]=su[i-1]+a[i];
                if(i!=1) bb[i]=max(bb[i],bb[i-1]);
            }
            for(int i=1;i<=n;i++){
                cin>>x[i];
                //t[x[i]]=i;
            }
            for(int i=1;i<=q;i++){
                int b,y,r;
                cin>>b>>y>>r;
                int kk;
                kk=lower_bound(x+1,x+1+n,y+r)-x;
                if(x[kk]>y+r){
                    kk--;
                }
                int k;
                k=lower_bound(bb+1,bb+1+n,b)-bb;
                //cout<<k<<" ";
                if(bb[k]>b){
                    k--;
                }
                int ans1=min(k,kk);
                cout<<b+su[ans1]<<" ";
            }
            cout<<endl;
        }
        return 0;
    }
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            //t[x[i]]=i;
        }
        for(int i=1;i<=q;i++){
            int b,y,r;
            cin>>b>>y>>r;
            int k;
                k=lower_bound(x+1,x+1+n,y)-x;
            int ll=k-1,rr=k,now=k;
            int flag=0;

            r-=x[now]-y;
            //cout<<r<<endl;
            while(r>=0){
                //cout<<"&&"<<now<<endl;
                if(b>=a[now]){
                    b+=a[now];
                    //rr++;
                    if(!flag){
                        //cout<<"&&"<<now<<endl;
                        if(now>=n) break;
                        r-=x[now+1]-x[now];
                        rr++;
                        now++;
                    }
                    else{
                            //cout<<"&&"<<now<<endl;
                        if(now<=1) break;
                        r-=x[now]-x[now-1];
                        ll--;
                        now--;
                    }
                    //cout<<b<<endl;

                }else{
                    //cout<<"!!"<<now<<endl;
                    if(flag) {
                        flag=0;
                        r-=x[rr]-x[now];
                        now=rr;
                    }
                    else {
                        flag=1;
                        r-=x[now]-x[ll];
                        now=ll;
                    }


                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
}
