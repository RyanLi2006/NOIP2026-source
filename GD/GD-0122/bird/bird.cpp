#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define ep emplace
#define eb emplace_back
#define debug(...) fprintf(stderr,__VA_ARGS__)
#define mems(arr,x) memset(arr,x,sizeof(arr))
#define memc(arr1,arr2) memcpy(arr1,arr2,sizeof(arr2))
#define cpy(arr1,arr2,siz) copy(arr2,arr2+siz+1,arr1)
#define fll(arr,x,siz) fill(arr,arr+siz+1,x)
using namespace std;
inline void gmn(int &x,int y){(x>y)&&(x=y);}
inline void gmx(int &x,int y){(x<y)&&(x=y);}
bool mem1;
namespace OIMATT{
    const int maxn=90,mod=1e9+7;
    struct mit{
        int v;
        mit(int x=0){v=x;}
        operator int()const{return v;}
        mit operator+(int y){y+=v;(y>=mod)&&(y-=mod);return y;}
        mit operator-(int y){y=v-y;(y<0)&&(y+=mod);return y;}
        mit operator*(int y){return 1ull*v*y%mod;}
        void operator+=(int y){v+=y;(v>=mod)&&(v-=mod);}
        void operator-=(int y){v-=y;(v<0)&&(v+=mod);}
        void operator*=(int y){v=1ull*v*y%mod;}
    };
    int n,p;
    int a[maxn],b[maxn];
    mit C[maxn][maxn],pq[maxn*maxn],f[maxn][maxn],g[maxn][maxn];
    set<vector<int>> st;
    mit ans;
    void dfs(vector<int> v){
        if(st.find(v)!=st.end())    return;
        int s=0;for(int i:v)s+=i;ans+=pq[s];
        st.ep(v);
        for(int i=1;i<=n;i++){
            for(int l=0;l<i;l++)for(int r=i-1;r<n;r++){
                vector<int> nw=v;
                for(int k=l;k<=r;k++)nw[k]=i;
                dfs(nw);
            }
        }
    }
    void matt(int _c){
        st.clear();ans=0;
        scanf("%d%d",&n,&p);
        pq[0]=1;for(int i=1;i<=n*n;i++)pq[i]=pq[i-1]*p;
        vector<int> va(n);
        for(int i=1;i<=n;i++)   scanf("%d",&a[i]),va[i-1]=a[i];
        if(n<=16){
            dfs(va);
            printf("%d\n",ans);
            return;
        }
        // for(int len=1;len<=n;len++){
        //     for(int i=1,j=len;j<=n;i++,j++){
        //         for(int k=i;k<=j;k++){
        //             for(int l=i;l<=k;l++)for(int r=k;r<=j;r++){
                        
        //             }
        //         }
        //     }
        // }
    }
}
using OIMATT::C;
bool mem2;
int main(){
    freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
    debug("%.2fMB\n",abs(&mem1-&mem2)/1024./1024);
    int n=80;
    for(int i=0;i<=n;i++){C[i][0]=C[i][i]=1;for(int j=0;j<i;j++)C[i][j]=C[i-1][j-1]+C[i-1][j];}
    int C,T=1;scanf("%d%d",&C,&T);for(int i=1;i<=T;i++)OIMATT::matt(i);
}