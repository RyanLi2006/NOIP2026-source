#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[500010]= {};
int x[500010]= {};
ll b,nl,nr,y,rtime;
int n,q;
int d = 0;
int dis[2] = {};
int cnttime = 0;
ll specialans = 0;
bool ansflag = 0;
int disx(int x,int y){
    return max(x,y)-min(x,y);
    cnttime++;
}
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    int T2 = 0;
    while(T--){
            T2++;
        cin>>n>>q;
        //cout<<q<<"@#?";
        //memset(a,0,sizeof(a));
        //memset(x,0,sizeof(x));
        a[0] = 0;
        a[n+1] = 0;
        x[0] = -2147483648;
        x[n+1] = 2147483647;
        for(int i = 1;i<=n;i++){
            cin>>a[i];cnttime++;
        }
        for(int i = 1;i<=n;i++){
            cin>>x[i];cnttime++;
        }
        /*if(T2 == 72){
            cout<<"!!!"<<n<<" "<<q<<endl;
            for(int i = 1;i<=n;i++){
                cout<<a[i]<<" ";cnttime++;
            }cout<<endl;
            for(int i = 1;i<=n;i++){
                cout<<x[i]<<" ";cnttime++;
            }cout<<endl;
        }*/
        while(q--){
            cin>>b>>y>>rtime;
            if(15<=c && c<=19 && ansflag){
                cout<<specialans<<" ";
            }
            /*if(T2 == 72){
                cout<<"T:"<<b<<" "<<y<<" "<<rtime<<" "<<endl;
            }*/
            //cout<<y<<" "<<x[1]<<" "<<x[n]<<endl;
            d = 1;
            cnttime++;
            if(y<x[1]){
                nl = 0,nr = 1;
            }else if(y>x[n]){
                nl = n,nr = n+1;
            }else{
                int l = 1,r = n;
                while(l<=r){
                    //cout<<"!!!"<<endl;
                    int mid = l+r;
                    mid = l+r>>1;cnttime++;
                    if(x[mid]>y){
                        nr = mid;
                        r = mid-1;
                    }else if(x[mid]<y){
                        nl = mid;
                        l = mid+1;
                    }else{
                        nr = mid;
                        nl = mid;
                        break;
                    }
                }
            }
            //printf("start at %d %d\n",nl,nr);
            //cout<<endl;
            dis[1] = nr,dis[0] = nl;
            bool flag = 0;
            int turnl = 0;
            ll turnd = 0;
            while(rtime){
                cnttime++;
                if(disx(y,x[dis[max(0,d)]])> rtime){
                    break;
                }
                rtime -= disx(y,x[dis[max(0,d)]]);
                y = x[dis[max(0,d)]];
                //printf("run to %d  fight with %d  ",y,a[dis[max(0,d)]]);
                if(b<a[dis[max(0,d)]]){
                    //cout<<"b"<<d<<endl;
                    d = 0-d;
                    //cout<<"e"<<d<<endl;
                    //printf("fail,turn%d\n",d);
                    if(d == 1){
                        if(!flag){
                            turnl = dis[max(0,d)];
                            turnd = b;
                            flag = true;
                        }else{
                            if(turnl == dis[max(0,d)] && b<=turnd){
                                break;
                            }
                        }
                    }

                    //continue;
                }else{
                    b += a[dis[max(0,d)]];
                    //printf("success,now%d\n",b);
                    dis[max(0,d)]+=d;
                    if(dis[max(0,d)]>n || dis[max(0,d)]<1){
                        //cout<<endl;
                        break;
                    }
                }//cout<<endl;
            }
            cout<<b<<" ";
            specialans = b;
            ansflag = true;
            /*if(T2 == 72){
                return 0;
            }*/
        }
        cout<<"\n";
    }
    //cout<<cnttime;
    return 0;
}
