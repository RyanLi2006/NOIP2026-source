#include<algorithm>
#include<iostream>
#include<cstring>
#include<queue>
#include<stack>
#include<map>
#define int long long
using namespace std;
const int N=500005;
int c,t;
int n,qs;
int g1=0,g2=0;
int a[N],x[N];
int b[N],y[N],r[N];
int val[N],dist[N];
int cnt=0;
priority_queue<pair<int,int>> q;
map<int,int> dc;
void dct(){
    while(!q.empty()){
        int f=-q.top().first;
        int v=q.top().second;
        while(!q.empty()&&-q.top().first==f){
            q.pop();
        }
        cnt++;
        dc[f]=cnt;
        val[cnt]=v;
        dist[cnt]=f;
        // q.pop();
    }
    val[0]=0x3f3f3f3f;
    val[cnt+1]=0x3f3f3f3f;
    dist[0]=-0x3f3f3f3f;
    dist[cnt+1]=0x3f3f3f3f;
}
void clear(){
    memset(x,-0x3f3f3f3f,sizeof(x));
    cnt=0;
    g1=0;
    g2=0;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        clear();
        cin>>n>>qs;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            q.push({-x[i],a[i]});
        }
        for(int i=1;i<=qs;i++){
            cin>>b[i]>>y[i]>>r[i];
            q.push({-y[i],0});
        }
        dct();
        // for(int i=0;i<=cnt+1;i++){
        //     cout<<i<<" "<<val[i]<<" "<<dist[i]<<endl;
        // }
        // cout<<"*********************************"<<endl;
        for(int i=1;i<=qs;i++){
            int tp1=dc[y[i]]+1;
            int tp2=dc[y[i]]-1;
            int adr=y[i];
            int ct=0;
            // cout<<tp1<<" "<<tp2<<" "<<adr<<" "<<ct<<endl;
            while(r[i]>0&&tp2>=0&&tp1<=cnt+1){
                ct++;
                if(g1>=2&&g2>=2){
                    break;
                }
                if(ct%2==1){
                    //zheng xiang
                    // cout<<")";
                    while(r[i]>0){
                        r[i]-=dist[tp1]-adr;
                        adr=dist[tp1];
                        if(r[i]<0||b[i]<val[tp1]){
                            g1++;
                            break;
                        }
                        g1=0;
                        b[i]+=val[tp1];
                        
                        tp1++;
                    }
                }else{
                    //fan xiang
                    // cout<<"(";
                    
                    while(r[i]>0){
                        r[i]-=adr-dist[tp2];
                        adr=dist[tp2];
                        if(r[i]<0||b[i]<val[tp2]){
                            g2++;
                            break;
                        }
                        g2=0;
                        b[i]+=val[tp2];
                        tp2--;
                    }
                }
            }
            cout<<b[i]<<" ";
        }
        cout<<endl;
    }
}