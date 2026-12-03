#include<bits/stdc++.h>//20~36pts
#define int long long
using namespace std;
inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9'){
        x=x*10+ch-48;
        ch=getchar();
    }
    return x*f;
}
bool pr(int n){
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return 0;
    }
    return 1;
}
pair<int,int>a[500001];//a[i].first=x a[i].second=HP
int n,h[500001];
void solve1(int RP,int x,int times){
    int f=1;//f==1 --> right ; f==0 --> left
    int l=1,r=n,mid,t,sum=0;
    while(l<=r){
        mid=(l+r)>>1;
        if(a[mid].first<x) l=mid+1;
        else r=mid-1;
    }
    if(l>n){
        cout<<RP<<" ";
        return ;
    }
    t=a[r+1].first-x;
    x=r+1;
    while(t<=times){
//        cout<<t<<" "<<a[x].first<<" "<<RP<<'\n';
        if(a[x].second<=RP){
            if(!h[x]){
                RP+=a[x].second;
                h[x]=1;
                sum++;
                if(sum==n) break;
            }
        }
        else if(!h[x]){
            if(f) f=0;
            else f=1;
        }
        if(f){
            if(x==n) break;
            x++;
            t+=a[x].first-a[x-1].first;
        }
        else{
            if(x==1) break;
            x--;
            t+=a[x+1].first-a[x].first;
        }
    }
    cout<<RP<<" ";
    return ;
}
signed main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
    int c,t,q,RP,y,r;
    c=read();t=read();
    while(t--){
        n=read();q=read();
        for(int i=1;i<=n;i++) a[i].second=read();
        for(int i=1;i<=n;i++) a[i].first=read();
        sort(a+1,a+1+n);
        while(q--){
            for(int i=1;i<=n;i++) h[i]=0;
            RP=read();y=read();r=read();
//            if(r<=1000) 
            solve1(RP,y,r);
        }
        cout<<'\n';
    }
    return 0;
}

/*
10:06
kaiT2le
RP++;

10:12
10e15 shirenma
eiwonengcong vscode dejiemianfanguangkandaoziji()
einimenhuibuhuibawosongshangmihuoxingweidashang..
woshijuruo..
orz mobaidalao%%%
ei
mihuoxingwei
mihuo
mihoyo()
orz buxingwoyaokantile..
r[j]<=1e3 haoxianghainengzuo
baolizhiyou 20pts shiba..
buguanlexianbamoniqiaolezaikanguilv
moniyaozou q*r[j]
budui
zenmoyoushiduoce..
woshengqile

10:24
budui
wyoubuxuyaozoumeiyibu
jianyijianbujiushile
suoyishi t*q*n
6gedianba 24pts..

10:46
gonjiliyongshenmobianliangmingne
wozhidaole
yong RP ba
zhizengbujianhhhh

11:12
aaaaaaaaaaaa
wotaoyanduancuowu QAQ
taiyuu jiuwo..

11:35
wozhongyubabaolixiehaole
www
laibujile
kanmingniannengbunengzhengyixia 1=
jinnianzenmobafenmudoushuadiaoleya
nawobujiushifenmule?
buyaoa
RP++;RP++;RP++
ganjuehuiyouhenduorenqiediaoT1+T2
nawozenmoban
woelezenmoban
nengbagebijiweidelingshitoulema(?

11:43
bukai longlong jianzuzong
eiwoyong define huibuhuijianzuzong..

11:49
xiasiwole
chadianwangji"brave2.in"le..
*/