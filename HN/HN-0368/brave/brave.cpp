#include<bits/stdc++.h>
#define LL long long
#define Uint unsigned int
#define ULL unsigned LL
#define LD long double
#define pii pair<int,int>
#define pLL pair<LL,LL>
#define fr first
#define se second
#define pb push_back
#define isr insert
#define _i128 __int128
using namespace std;
const int N = 5e5+5;
int T,n,Q,p[N];
LL a[N],sum[N];
int st[N][20],lg2[N];
LL read(){
    LL su=0,pp=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')pp=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){su=su*10+ch-'0';ch=getchar();}
    return su*pp;
}
LL sol(int l,int r){
    //ST cha xun han shu
    int k=lg2[r-l+1];
    return max(st[l][k],st[r-(1<<k)+1][k]);
}
int Find_r(int l,int r,LL val){
    int res=r,L=l;
    while(l<=r){
        int mid=(l+r)>>1;
        if(sol(L,mid)>val)res=mid,r=mid-1;
        else l=mid+1;
    }
    //zhao de shi di yi ge hui si de
    return res;
    //fan hui de shi xia biao
    //bu shi ju ti wei zhi
}
int Find_l(int l,int r,LL val){
    int res=l,R=r;
    while(l<=r){
        int mid=(l+r)>>1;
        if(sol(mid,R)>val)res=mid,l=mid+1;
        else r=mid-1;
    }
    return res;
}
//he Find_r tong li
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read(),T=read();
    while(T--){
//    for(int ttt=1;ttt<=T;ttt++){
        n=read(),Q=read();
        for(int i=0;i<=n+1;i++)sum[i]=0;
        for(int i=1;i<=n;i++)
            a[i]=read(),sum[i]=sum[i-1]+a[i];
            //sum shi qian zhui he
        for(int i=1;i<=n;i++)p[i]=read();
        for(int i=1;i<=n;i++)st[i][0]=a[i];
        for(int j=1;(1<<j)<=n;j++)
            for(int i=1;i+(1<<j)-1<=n;i++)
                st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
        lg2[1]=0;
        for(int i=2;i<=n;i++)lg2[i]=lg2[i/2]+1;
//        if(ttt==49360){
//            cout<<n<<" "<<Q<<"\n";
//            for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<"\n";
//            for(int i=1;i<=n;i++)cout<<p[i]<<" ";cout<<"\n";
//            cout<<"OHHHHHHH\n";
//        }
        while(Q--){
            LL bra=read();//a
            LL now=read();//place
            LL tim=read();//time
//            if(ttt==49360)cout<<bra<<" "<<now<<" "<<tim<<"\n";
            if(now>p[n]){
                //yong yuan zou xia qu
                //yong yuan mei you guai shou
//                if(ttt==49360);
//                else cout<<bra<<" ";
                cout<<bra<<" ";
                //xue liang bu bian hua
                continue;
            }
            int pos=lower_bound(p+1,p+n+1,now)-p;
            //zhao dao di yi ge peng dao de guai shou
            int l=pos-1,r=pos;
            //l biao shi zuo bian di yi ge jiang bei xiao mie de
            //ye jiu shi zui kai shi guo qu de
            //r biao shi you bian de , tong li
            bool flag=1;
            //0l 1r
            int cnt=0;
            //zou bu dong de ci shu
            //yong yu zu zhi yi zhi pai huai
            while(tim>0){
                if(cnt>3){
                    //gen ben dong bu liao le
                    break;
                }
                if(flag==1){
                    //xian zai shi wang you zou
                    if(r>n){
                        //you bian mei you ren le
                        //yong yuan zou xia qu
                        break;
                        //jie shu xun huan
                    }
                    if(now!=p[r]){
                        //tiao zheng wei zhi
                        if(abs(p[r]-now)>tim){
                            break;
                            //shi jian bu gou
                        }
                        else tim-=abs(p[r]-now),now=p[r];
                    }
                    //xian zai now zheng hao zai p[r] shang
                    //kao cha neng wang you bian kuo zhan duo shao ge
                    int zui_yuan=upper_bound(p+r,p+n+1,now+tim)-p-1;
                    //shi jian xian zhi xia zui yuan neng dao na li
                    int x=Find_r(r,zui_yuan,bra);
                    //zhao dao le yao qu de wei zhi
                    //yin wei yi jing ka si le fan wei : zui_yuan
                    //suo yi qu dao x wei zhi shi jian ken ding shi gou yong de
                    tim-=abs(p[x]-now);now=p[x];
                    //geng huan wei zhi
                    bra+=sum[x-1]-sum[r-1];
                    //zhu yi shi sum[x-1] yin wei da bu si x
                    if(bra<a[x]){
                        //zeng zhang shi li zhi hou hai shi da bu si
                        flag^=1;
                        //huan bian shang zhan chang
                    }
                    else;//fou ze jian chi zhe ge fang xiang
                    if(r!=x)cnt=0;
                    else cnt++;
                    r=x;//qie huan zhan di mu biao
//                    cout<<bra<<"now\n";
//                    cout<<"["<<l<<","<<r<<"]\n";
//                    cout<<"flag="<<flag<<"\n";
//                    cout<<"nowtim="<<tim<<"\n";
                }
                else{
                    //wang zuo zou he wang you zou shi lei si de
                    //wo jiu bu xie zhu shi le
                    if(l<1){
                        break;
                    }
                    if(now!=p[l]){
                        if(abs(p[l]-now)>tim){
                            break;
                        }
                        else tim-=abs(p[l]-now),now=p[l];
                    }
                    int zui_yuan=lower_bound(p+1,p+l+1,now-tim)-p;
                    int x=Find_l(zui_yuan,l,bra);
                    tim-=abs(p[x]-now);now=p[x];
                    bra+=sum[l]-sum[x];
                    if(bra<a[x])
                        flag^=1;
                    else;
                    if(l!=x)cnt=0;
                    else cnt++;
                    l=x;
//                    cout<<bra<<"now\n";
//                    cout<<"["<<l<<","<<r<<"]\n";
//                    cout<<"flag="<<flag<<"\n";
//                    cout<<"nowtim="<<tim<<"\n";
                }
            }
            if(l>=1&&l<=n&&now==p[l]&&bra>=a[l])bra+=a[l];
            if(r>=1&&r<=n&&now==p[r]&&bra>=a[r])bra+=a[r];
//            if(ttt==49360);
//            else cout<<bra<<" ";
            cout<<bra<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
