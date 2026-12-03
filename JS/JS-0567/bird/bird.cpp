#include<bits/stdc++.h>
#define int unsigned long long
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
int n,p,a[5001],b[5001],ans,mod=1e9+7,qp[25000001];
map<string,int>h;
string get(int x){
    string s="";
    if(!x) return "0,";
    while(x){
        s=char(x%10+48)+s;
        x/=10;
    }
    return s+',';
}
int qpow(int x,int k){
    int res=1;
    while(k){
        if(k&1) res=res*x%mod;
        x=x*x%mod;
        k>>=1;
    }
    return res;
}
void dfs(int tmp[5001]){
    string s;
    int sum;
    for(int k=1;k<=n;k++){
        for(int i=1;i<=n;i++) b[i]=tmp[i];
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++) b[j]=k;
            s="";sum=0;
            for(int j=1;j<=n;j++){
                s=s+get(b[j]);
                sum+=b[j];
            }
            if(h[s]) continue;
//            cout<<s<<'\n';
            h[s]=1;
            ans=(ans+qp[sum])%mod;
            dfs(b);
        }
    }
    return ;
}
signed main(){
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
    int c,t,sum;
    string s;
    c=read();t=read();
    while(t--){
        h.clear();
        s="";
        n=read();p=read();
        sum=0;
        for(int i=1;i<=n*n;i++) qp[i]=qpow(p,i);
        for(int i=1;i<=n;i++){
            a[i]=b[i]=read();
            sum+=a[i];
            s=s+get(a[i])+',';
        }
        h[s]=1;
        ans=qp[sum];
        dfs(a);
        cout<<ans<<'\n';
    }
    return 0;
}

/*
11:45
kaiT3
kaoguiyideshijian()
shiqingniaoei
aoi aoi..kekechuanle
guangyu(sky)yeyouqingniao
hhhh
buxingwozaibisai..

11:51
mamazheshixianduanshuma
buyaoa
kedaxulie..
kedaya()
eieiei
zhegechengxuhuibeidabaoxiafade..
nashibushidounengkandaowozaixieshenmomomingqimiaodedongxi
wotingjianleqiangyundehuixiang!!!
wojiushiqiangyun!!!
_(:3 /)_
jujianxiugai..
?p=1???
nabujiushi1ma???
...bujiubakuaisumishengdiaolema...
bianchengqiufanganshi..
geiwoeqingxinglehhh
haiyoucuangaijiyi
wyexiangyaozhegenengli
baquanshijiedejiyidougaicheng lyh quanguodiyi()
zuheshuxue?
wotaoyanrenhegengshuxueyouguandedongxi
biruwode whk
fangshengle..
keyi dfs huozhe bfs ma
bdfs()
zaibaidushangsousuo..
buguanlesouyixiashishi
buduia
meiyicikeyigairenyiqujian
gaiweirenyi 1~n
nameyicijiushi n^2*n --> n^3..
huiyingma
youshiduoce..
haiyaokuaisumiyixiaba
jiuming
kuaisumizenmoxielaizhe
woxiangxiang..

12:10
zenmoyijing12:10fenle!!!???
*/