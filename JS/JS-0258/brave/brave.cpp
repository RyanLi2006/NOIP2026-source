#include<bits/stdc++.h>
#define getchar getchar_unlocked
#define putchar putchar_unlocked
#define int long long
using namespace std;
const int N=6e5+50,Q=6e5+50;
int a[N],x[N],s[N];
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>=10){
        write(x/10);
        x%=10;
    }
    putchar(x+'0');
}
void solve(){
    int n=read(),q=read();
    for(int i=1;i<=n;i++)a[i]=read();
    for(int i=1;i<=n;i++)x[i]=read();
    x[0]=-1e10;x[n+1]=1e10;
    a[0]=0;a[n+1]=0;
    while(q--){
        int b=read(),y=read(),t=read();
        int l=lower_bound(x+1,x+n+1,y)-x-1,r=l+1,face=1;
        r--,l++;bool cr=0,cl=0;int step=x[r]-y;
        while(b>=a[r+1]||b>=a[l-1]){
            if((l<1&&face==-1)||(r>n&&face==1)||step>t)break;
            if(face==1){
                step+=x[r+1]-x[r];
                if(step>t)break;
                if(b>=a[r+1])r++,b+=a[r];
                else step+=x[r+1]-x[l],face=-1;
            }
            else{
                step+=x[l]-x[l-1];
                if(step>t)break;
                if(b>=a[l-1])l--,b+=a[l];
                else step+=x[r]-x[l-1],face=1;
            }
        }
        write(b);
        if(q)putchar(' ');
    }
    putchar('\n');
}
struct node{
    int b,y,r,d,ans1,ans2;
}p[N];
bool cmp1(node x,node y){
    return x.b<y.b;
}
bool cmp2(node x,node y){
    return x.r+x.y<y.r+y.y;
}
bool cmp3(node x,node y){
    return x.d<y.d;
}
void solve2(){
    int n=read(),q=read();
    for(int i=1;i<=n;i++)a[i]=read();
    for(int i=1;i<=n;i++)x[i]=read();
    for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)p[i].b=read(),p[i].y=read(),p[i].r=read();
    for(int i=1;i<=n;i++)p[i].d=i;
    sort(p+1,p+n+1,cmp1);int j=1;
    for(int i=0;i<=n;i++){
        while(j<=n&&p[j].b+s[i]<a[i+1]){
            p[j].ans1=s[i]+p[j].b;
            j++;
        }
    }
    while(j<=n)p[j].ans1=s[n]+p[j].b,j++;
    sort(p+1,p+n+1,cmp2);j=1;
    for(int i=1;i<=n;i++){
        while(j<=n&&x[i]>p[j].r+p[j].y){
            p[j].ans2=s[i-1]+p[j].b;
            j++;
        }
    }
    while(j<=n)p[j].ans2=s[n]+p[j].b,j++;
    sort(p+1,p+n+1,cmp3);
    for(int i=1;i<=n;i++){
        write(min(p[i].ans1,p[i].ans2));
        if(i!=n)putchar(' ');
    }
    putchar('\n');
}
void solve1(){
    int n=read(),q=read();
    for(int i=1;i<=n;i++)a[i]=read();
    for(int i=1;i<=n;i++)x[i]=read();
    for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    x[0]=-1e10;x[n+1]=1e10;
    a[0]=0;a[n+1]=0;
    while(q--){
        int b=read(),y=read(),t=read();
        int l=lower_bound(x+1,x+n+1,y)-x-1,r=l+1,face=1;
        r--,l++;bool cr=0,cl=0;
        int step=x[r]-y;
        while(b>=a[r+1]||b>=a[l-1]){
            if((l<1&&face==-1)||(r>n&&face==1)||step>t)break;
            if(b>=30){
                if(face==1){
                    t-=step;
                    int pos=upper_bound(x+1,x+n+1,x[r]+t)-x-1;
                    b+=s[pos]-s[r];
                }
                else{
                    t-=step;
                    int pos=lower_bound(x+1,x+n+1,x[l]-t)-x;
                    b+=s[l-1]-s[pos-1];
                }
                break;
            }
            if(face==1){
                step+=x[r+1]-x[r];
                if(step>t)break;
                if(b>=a[r+1])r++,b+=a[r];
                else step+=x[r+1]-x[l],face=-1;
            }
            else{
                step+=x[l]-x[l-1];
                if(step>t)break;
                if(b>=a[l-1])l--,b+=a[l];
                else step+=x[r]-x[l-1],face=1;
            }
        }
        write(b);
        if(q)putchar(' ');
    }
    putchar('\n');
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;cin>>c>>t;
    if(15<=c&&c<=17)while(t--)solve2();
    else if(10<=c&&c<=12)while(t--)solve1();
    else while(t--)solve();
    return 0;
}





/*
By the way,<The Brave>is a song by YOASOBI,isn't it?
*/
