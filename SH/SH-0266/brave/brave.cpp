#include<bits/stdc++.h>
#define int int64_t
using namespace std;
void sim(const vector<int>& a,const vector<int>& pos,int b,int y,int r){
    int n=pos.size();
    int rptr=upper_bound(pos.begin(),pos.end(),y)-pos.begin();
    int lptr=rptr-1;
    int f=1;
    int ntime=0;
    int flag=0;
    do{
        if(f){
            if(rptr>=n){
                goto end;
            }
            ntime+=(pos[rptr]-y);
            y=pos[rptr];
            if(ntime>r)goto end;
            if(b>=a[rptr]){
                b+=a[rptr];
                rptr++;
                flag=0;
            }else{
                flag++;
                f=0;
            }
        }else{
            if(lptr<0){
                goto end;
            }
            ntime+=(y-pos[lptr]);
            y=pos[lptr];
            if(ntime>r)goto end;
            if(b>=a[lptr]){
                b+=a[lptr];
                lptr--;
                flag=0;
            }else{
                flag++;
                f=1;
            }
        }
        if(flag>=2){
            goto end;
        }
    }while(ntime<=r);
    end:cout<<b<<' ';
}
void solve(){
    int n,q;
    cin>>n>>q;
    vector<int> a(n),pos(n);
    for(auto &v:a)cin>>v;
    for(auto &v:pos)cin>>v;
    for(int j=0;j<q;j++){
        int b,y,r;
        cin>>b>>y>>r;
        sim(a,pos,b,y,r);
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    for(int i=0;i<t;i++){
        solve();
    }
}