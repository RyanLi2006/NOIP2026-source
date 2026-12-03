#include<bits/stdc++.h>
using namespace std;
bitset<1000006>vis;
int p[1000006],tot;
int lst[1000006];
int pl[100],tot1;
int su[100];
int ans[100005],tot2;
void dfs(int x,int y,int an){
    if(x>tot1){
        ans[++tot2]=an;
        return ;
    }dfs(x+1,0,an);
    if(y<su[x]){
        dfs(x,y+1,an*pl[x]);
    }return ;
}

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for(int i=2;i<=1000000;i++){
        if(!vis[i]){
            p[++tot]=i;
        }for(int j=1;j<=tot&&p[j]*i<=1000000;j++){
            vis[p[j]*i]=1;
            lst[p[j]*i]=j;
            if(i%p[j]==0)break;
        }
    }
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        int a=max(n,m),b=min(n,m);
        int c=a-b;
        long long anss=1ll*a*b/__gcd(a,b);
        if(c==0){
            cout<<anss<<'\n';
            continue;
        }
        tot1=tot2=0;
        for(int i=1;i<=tot;i++){
            if(c%p[i]==0){
                tot1++;
                pl[tot1]=p[i];
                su[tot1]=0;
                while(c%p[i]==0){
                    c/=p[i];
                    su[tot1]++;
                }if(c==1)break;
            }
        }if(c>1){
            pl[++tot1]=c;
            su[tot1]=1;
        }dfs(1,0,1);
        sort(ans+1,ans+1+tot2);
        // cout<<"!";
        // return 0;
        for(int i=tot2;i>=1;i--){
            int t=(b+ans[i]-1)/ans[i]*ans[i]-b;
            anss=min(anss,1ll*(a+t)*(b+t)/ans[i]);
        }cout<<anss<<'\n';
    }
    return 0;
}
//big#Surprise@26
//x=max(a,b),y=min(a,b);
//(x+t)*(y+t)/gcd(x+t,y+t)
//(x+t)*(y+t)/gcd(y+t,x-y)
//z=gcd(y+t,x-y)->t=(y+z-1)/z*z-y