#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5003,P=1e9+7,P1=19260817,P2=10000007;
int c,t,n,p,pp[32],v1[P1],v2[P2],ans;
int qpow(int x){
    int res=1;
    for(int i=1;i<32;i++){
        if(x&(1<<(i-1))) res=(pp[i]*res)%P;
    }
    return res;
}
int h1(int arr[]){
    int res=0;
    for(int i=1;i<=n;i++) res=((n+1)*res+arr[i])%P1;
    return res;
}
int h2(int arr[]){
    int res=0;
    for(int i=1;i<=n;i++) res=((n+1)*res+arr[i])%P2;
    return res;
}
void add(int arr[]){
    v1[h1(arr)]=1;
    v2[h2(arr)]=1;
}
bool check(int arr[]){
    return v1[h1(arr)]&&v2[h2(arr)];
}
int f(int arr[]){
    int sum=0;
    for(int i=1;i<=n;i++) sum=(sum+arr[i])%P;
    return qpow(sum);
}
struct Node{
    int arr[N];
};
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        for(int i=1;i<=P1;i++) v1[i]=0;
        for(int i=1;i<=P2;i++) v2[i]=0;
        ans=0;
        cin>>n>>p;
        pp[1]=p;
        for(int i=2;i<32;i++)pp[i]=(pp[i-1]*pp[i-1])%P;
        Node t;
        for(int i=1;i<=n;i++){
            cin>>t.arr[i];
        }
        queue<Node> q;
        q.push(t);
        add(t.arr);
        while(!q.empty()){
            Node u=q.front();q.pop();
            ans=(ans+f(u.arr))%P;
            for(int l=1;l<=n;l++){
                for(int r=l;r<=n;r++){
                    for(int x=l;x<=r;x++){
                        Node v=u;
                        for(int i=l;i<=r;i++){
                            v.arr[i]=x;
                        }
                        if(!check(v.arr)){
                            q.push(v);
                            add(v.arr);
                        }
                    }
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
