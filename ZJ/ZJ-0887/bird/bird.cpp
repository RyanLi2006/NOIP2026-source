#include<bits/stdc++.h>
#define U(a,b,c) for(int a=b;a<=c;a++)
#define D(a,b,c) for(int a=b;a>=c;a--)
#define int long long
using namespace std;
const int N=5e5+10,Mod=1e9+7;
int a[N],x[N],pre[N],lst[N],Pow[N];
int readint(){
    int x=0,k=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') k=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*k;
}
void writeint(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) writeint(x/10);
    putchar(x%10+'0');
}
struct Node{
    int a[10];
};
int Hash(Node x){
	int sum=1,res=0;
	U(i,0,9) res+=x.a[i]*sum,sum=sum*10;
	return res;
}
Node invhash(int x){
	Node v;
	U(i,0,9) v.a[i]=x%10,x/=10;
	return v;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    int c=readint(),T=readint();
    while(T--){
        int n=readint(),p=readint();
        map<int,int> mp;
        Node res;
        U(i,0,9) res.a[i]=0;
        U(i,1,n) res.a[i]=readint();
        Pow[0]=1;
        U(i,1,n*n) Pow[i]=Pow[i-1]*p%Mod;
        queue<Node> q;
        mp[Hash(res)]=1;
        q.push(res);
        while(!q.empty()){
            Node u=q.front();
            q.pop();
            for(int i=1;i<=n;i++){
                for(int j=1;j<=i;j++){
                    Node v=u;
                    for(int k=j;k<=n;k++){
                        v.a[k]=i;
                        if(k>=i&&mp.count(Hash(v))==0) mp[Hash(v)]=1,q.push(v);
                    }
                }
            }
        }
        int ans=0;
        for(auto v:mp){
            int res=0;
            Node t=invhash(v.first);
            U(i,1,n) res+=t.a[i];
            ans+=Pow[res];
        }
        writeint(ans%Mod);
        putchar('\n');
    }
}