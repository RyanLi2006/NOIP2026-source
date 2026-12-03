#include<bits/stdc++.h>
using namespace std;

void solve1(){
    int n,q;cin>>n>>q;
    // cout<<n<<endl;
    vector<int> a(n+1),x(n+1);
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    while(q--){
        int b,y,r;cin>>b>>y>>r;
        // cout<<b<<endl;
        bool ls=(b==2);
        bool fx=1;
        int gs=0;
        vector<bool> vis(n+2,0),yc(n+2,0);
        yc[0]=1;
        while(r>=0){
            // if(ls){
            //     cout<<fx<<" "<<b<<" "<<y<<" "<<r<<" "<<gs<<endl;
            // }
            if(vis[gs]){
                cout<<b<<" ";
                break;
            }
            vis[gs]=1;
            int now,pl;
            if(fx==1){
                auto it=upper_bound(x.begin(),x.end(),y);
                if(it==x.end()){
                    cout<<b<<" ";
                    break;
                }
                // now=*it;
                bool ok=0;
                pl=it-x.begin();
                for(int i=pl;i<=n;i++){
                    if(!yc[i]){
                        ok=1;
                        pl=i;
                        now=x[i];
                        break;
                    }
                }
                if(ok==0){
                    cout<<b<<endl;break;
                }
            }else{
                if(y==x[1]){
                    cout<<b<<" ";
                    break;
                }
                auto it=lower_bound(x.begin(),x.end(),y);
                it--;
                // now=*it;  
                pl=it-x.begin();  
                bool ok=0;       
                for(int i=pl;i>=1;i--){
                    if(!yc[i]){
                        ok=1;
                        pl=i;
                        now=x[i];
                        break;
                    }
                }
                if(ok==0){
                    cout<<b<<" ";
                    break;
                }
            }    
            if(r<abs(now-y)){
                cout<<b<<" ";
                break;
            }        
            if(a[pl]>b){
                fx=(!fx);
                r-=abs(now-y);
                y=now;
            }else{
                r-=abs(now-y);
                b+=a[pl];
                y=now;
                yc[pl]=1;
            }
            gs=pl;
        }
    }
    cout<<'\n';
}

int main()
{   
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0);
    ios::sync_with_stdio(0);
    int c,t;cin>>c>>t;
    while(t--){
        if(c<=12){
            solve1();
        }
    }
    return 0;
}
/*
1 1
6 6
2 2 30 1 1 1
-6 -4 -2 0 2 4
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000




1 1 1 1 1 6
*/