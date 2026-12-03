#include<iostream>
#include<cstring>
#include<queue>
#define int long long
using namespace std;
const int MOD=1e9+7;
const int N=100005;
int c,t;
int ans=0;
int n,p;
int a[N];
int flag[N];
struct node{
    int a1;
    int a2;
    int a3;
};
queue<node> q;
int tri(int x,int y,int z){
    return x*16+y*4+z;
}
int sec(int x,int y){
    return x*4+y;
}
void clear(){
    while(!q.empty()){
        q.pop();
    }
    ans=0;
    memset(flag,0,sizeof(flag));
    memset(a,0,sizeof(a));
}
int pow(int a,int b){
    int res=1;
    while(b--){
        res*=a;
    }
    return res;
}
void adv(int x){
    if(!flag[x]){
        flag[x]=1;
        q.push({x/16,x/4%4,x%4});
        // cout<<x/16<<" "<<x/4%4<<" "<<x%4<<endl;
        ans+=pow(p,x/16+x/4%4+x%4);
        ans%=MOD;
    }
}
void spfa3(){
    adv(tri(a[1],a[2],a[3]));
    while(!q.empty()){
        int b1=q.front().a1;
        int b2=q.front().a2;
        int b3=q.front().a3;
        q.pop();
        adv(tri(1,b2,b3));
        adv(tri(1,1,b3));
        adv(tri(1,1,1));
        adv(tri(2,2,b3));
        adv(tri(b1,2,2));
        adv(tri(b1,2,b3));
        adv(tri(2,2,2));
        adv(tri(3,3,3));
        adv(tri(b1,3,3));
        adv(tri(b1,b2,3));
    }
}
void spfa2(){
    adv(sec(a[1],a[2]));
    while(!q.empty()){
        int b1=q.front().a1;
        int b2=q.front().a2;
        q.pop();
        adv(sec(1,b2));
        adv(sec(1,1));
        adv(sec(2,2));
        adv(sec(b1,2));
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    if(c==1){
        while(t--){
            clear();
            ans=0;
            cin>>n>>p;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            if(n==3){
                spfa3();
            }else if(n==2){
                spfa2();
            }else{
                ans=p;
            }
            
            cout<<ans<<endl;
        }
    }
}