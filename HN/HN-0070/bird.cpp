#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
int c,t;
int n,p;
int a[5005];
int sum[5005];
struct imt{
    int val;
    imt(int _val=0){
        val=_val;
    }
    imt operator +(const imt &p)const{
        int tmp=val+p.val;
        if(tmp>=MOD) tmp-=MOD;
        return tmp;
    }
    imt operator *(const imt &p)const{
        return 1ll*val*p.val%MOD;
    }
    imt operator +=(const imt &p){
        val=(p+val).val;
        return *this;
    }
    imt operator *=(const imt &p){
        val=(p*val).val;
        return *this;
    }
};
imt dp[5005];
imt qow[25000005];
int ord[5005];
imt ans;
map<int,bool> mp;
void DFS(){
    int pre[10];
    int mha=0;
    for(int i=1;i<=n;i++){
        mha=mha*10+a[i];
        pre[i]=a[i];
    }
    if(!mp[mha]){
        mp[mha]=1;
        imt res=1;
        for(int i=1;i<=n;i++){
            res*=qow[a[i]];
        }
        ans+=res;
    }
    else return ;
    for(int i=1;i<=n;i++){
        for(int j=i;j>=1;j--){
            a[j]=i;
            for(int k=i;k<=n;k++){
                a[k]=i;
                DFS();
            }
            for(int k=i+1;k<=n;k++){
                a[k]=pre[k];
            }
        }
        for(int j=i;j>=1;j--){
            a[j]=pre[j];
        }
    }
}
void Work(){
    cin>>n>>p;
    qow[0]=1;
    for(int i=1;i<=n*n;i++){
        qow[i]=qow[i-1]*p;
    }
    for(int i=1;i<=n;i++){
        cin>>a[i];
        ord[i]=i;
    }
    ans=0;
    DFS();
    cout<<ans.val<<'\n';
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    // ios::sync_with_stdio(0);
    // cin.tie(0);
    cin>>c>>t;
    while(t--){
        Work();
    }
    return 0;
}
/*
remember to go back to T2 for better time
0 1
3 1
3 2 1
0 1
2 2
1 2
0 1
6 401096365
2 2 2 2 2 4
0 1
4 475542779
1 4 3 4
0 1
5 352823023
2 1 1 4 3

*/