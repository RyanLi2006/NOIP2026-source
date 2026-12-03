#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
const int maxn=6e5+50;
int c,t;
int n,q;
ll b,y,r;
int a[maxn];
int x[maxn];
bool book[maxn];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        memset(book,0,sizeof(book));
        cin>>n>>q;
        int minn=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++){
            cin>>x[i];
            minn=min(minn,a[i]);
        }
        if(minn<0){
            for(int i=1;i<=n;i++){
                x[i]-=minn;
            }
        }
        //cout<<"ok"<<endl;
        while(q--){
            memset(book,0,sizeof(book));
            cin>>b>>y>>r;
            if(minn<0){
                y-=minn;
            }
            int s=-1;
            int d=1;
            for(int i=1;i<=n;i++){
                //cout<<"xi="<<x[i]<<" y"<<endl;
                if(x[i]>y){
                    s=i;
                    break;
                }
            }
            //cout<<"s="<<s<<endl;
            if(s==-1){
                cout<<b<<" ";
                continue;
            }
            int cost=0;
            while(1){

                //cout<<"now s="<<s<<" d="<<d<<" cost="<<cost<<endl;
                if(book[s]==1){
                    //cout<<" s="<<s<<" is die"<<endl;
                    s+=d;
                    continue;
                }
                if(s>n){
                    //cout<<" s="<<s<<" right"<<endl;
                    cout<<b<<" ";
                    break;
                }
                if(s<1){
                    //cout<<" s="<<s<<" left"<<endl;
                    cout<<b<<" ";
                    break;
                }
                if(d==1){
                    int dis=x[s]-y;
                    cost+=abs(dis);
                    //cout<<" dis="<<dis<<" cost="<<cost<<endl;
                    if(cost>r){
                        //cout<<" cost limit"<<endl;
                        cout<<b<<" ";
                        break;
                    }
                    y=x[s];
                    if(b>=a[s]){
                        b+=a[s];
                        book[s]=1;
                        s++;
                        //cout<<" win b="<<b<<" s="<<s<<endl;
                    }else{
                        d=-1;
                        s--;
                        //cout<<" lost b="<<b<<" s="<<s<<endl;
                    }
                }
                else if(d==-1){
                    int dis=y-x[s];
                    cost+=abs(dis);
                    if(cost>r){
                        //cout<<" cost limit"<<endl;
                        cout<<b<<" ";
                        break;
                    }
                    if(b>=a[s]){
                        b+=a[s];
                        book[s]=1;
                        s--;
                        //cout<<" win b="<<b<<" s="<<s<<endl;
                    }else{
                        //cout<<" lost again b="<<b<<" s="<<s<<endl;
                        d=1;
                        s++;
                    }
                }
            }
        }
        cout<<endl;
    }
    return 0;
}