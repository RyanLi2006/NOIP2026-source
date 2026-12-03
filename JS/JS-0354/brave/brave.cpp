#include<bits/stdc++.h>
// #define int long long
using namespace std;
int c,t;
int n,q;
long long b,y,r,s=1;
struct nm{
    int id,dis;
};
stack<nm> s1;
stack<nm> s2;
int a[20009];
int x[20009];
nm u;
void get(){
    int cnt=0;
    while(!s1.empty()){
        s1.pop();
    }
    while(!s2.empty()){
        s2.pop();
    }
    for(int i=0;i<n;i++){
        if(x[i]<y){
            s1.push({x[i],a[i]});
        }else{
            break;
        }
    }
    for(int i=n-1;i>=0;i--){
        if(x[i]>y){
            s2.push({x[i],a[i]});
        }else{
            break;
        }
    }
    while(r>=0){
        if(cnt==2){
            cout<<b<<" ";
            break;
        }
        if(s==1){
            if(s2.empty()){
                cout<<b<<" ";
                // cout<<2;
                break;
            }else{
                u=s2.top();
                
                r-=(u.id-y);
                
                if(r<0){
                    cout<<b<<" ";
                    break;
                }
                if(b>=u.dis){
                    b+=u.dis;
                    cnt=0;
                    s2.pop();
                    if(r==0){
                        cout<<b<<" ";
                        break;
                    }
                }else{
                    cnt++;
                    s=0;
                }
                y=u.id;
            }
        }else{
            if(s1.empty()){
                cout<<b<<" ";
                break;
            }else{
                u=s1.top();
                r-=(y-u.id);
                if(r<0){
                    cout<<b<<" ";
                    break;
                }
                if(b>=u.dis){
                    b+=u.dis;
                    s1.pop();
                    cnt=0;
                    if(r==0){
                        cout<<b<<" ";
                        break;
                    }
                }else{
                    cnt++;
                    s=1;
                }
                y=u.id;
            }
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    // t=1;
    while(t--){
        cin>>n>>q;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>x[i];
        }
        for(int i=0;i<q;i++){
            cin>>b>>y>>r;
            s=1;
            get();
        }
        cout<<"\n";
    }
    return 0;
}