//I LOVE Hatsune Miku!!!
//please Miku bless my life!

#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll c,t,q,n,b,y,r,nowplace;
int f=0;//1 left,0,right

struct mob
{
    ll s,p;
    bool ok;
}a[500005];
bool cmp(mob x,mob y)
{
    return x.p<y.p;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        memset(a,0,sizeof(a));
        f=0;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i].s;
        for(int i=1;i<=n;i++)
            cin>>a[i].p;
        sort(a+1,a+n+1,cmp);

        for(int time=1;time<=q;time++)
        {
            
            nowplace=1;
            for(int i=1;i<=n;i++)
                if(a[i].ok)a[i].ok=false;
            f=0;
            cin>>b>>y>>r;
            while(r>0)
            {    
                if((a[nowplace].ok&&a[nowplace+1].ok&&f==0)||(a[nowplace-1].ok&&a[nowplace].ok&&f==1))r=-1;
                if(f==0)
                {
                    ll needTime=0;
                    for(int i=nowplace;i<=n;i++)
                    {
                        if(i==n&&y>=a[i].p)r=-1;
                        if(a[i].ok)continue;
                        if(y<a[i].p)
                        {
                            nowplace=i;
                            needTime=a[i].p-y;
                            y=a[nowplace].p;
                            break;
                        }
                    }
                    r-=needTime;
                    if(r<0)
                    {
                        break;
                    }
                    if(a[nowplace].s>b)
                        f=1,a[nowplace].ok=true;
                    else
                    {
                        if(a[nowplace].ok)continue;
                        b+=a[nowplace].s;
                        a[nowplace].ok=true;
                    }
                }
                else if(f==1)
                {
                    ll needTime=0;
                    if(nowplace==1&&y<=a[nowplace].p)r=-1;
                    for(int i=nowplace-1;i>=1;i--)
                    {
                        if(i==1&&y<=a[i].p)r=-1;
                        if(a[i].ok)continue;
                        if(y>=a[i].p&&y<=a[i+1].p)
                        {
                            nowplace=i;
                            needTime=y-a[nowplace].p;
                            y=a[nowplace].p;
                            break;
                        }
                    }
                    r-=needTime;
                    if(r<=0)
                    {
                        break;
                    }
                    if(a[nowplace].s>b)
                        f=0,a[nowplace].ok=true;
                    else
                    {
                        if(a[nowplace].ok)continue;
                        b+=a[nowplace].s;
                        a[nowplace].ok=true;
                    }
                }
            }
            cout<<b<<' '; 
        }
        cout<<'\n';
    }    
    return 0;
}
//感觉写不出来什么东西了
//不嘻嘻
//I want to play Genshin Impact
//莉奈娅超可爱的
//一定要抽莉奈娅
//老米让我十连双金吧 那样我的莉奈娅就是2+1了
//为什么样例那么大啊，一复制电脑就死机了
//为什么样例文件都打不开了啊
//不对啊 CCF是不是不测我的啊
//算了 反正全模拟写的 不T了才怪
/*不会画miku就写一个吧
         MMMMM               MMMMM          IIIIIII   KKK       KKK     UUU           UUU
        MMM MMM             MMM MMM           III     KKK     KKK       UUU           UUU         
      MMM    MMM           MMM   MMM          III     KKK   KKK         UUU           UUU         
     MMM      MMM         MMM     MMM         III     KKKKKK            UUU           UUU         
    MMM        MMM       MMM       MMM        III     KKKKKK            UUU           UUU                
   MMM          MMM     MMM         MMM       III     KKK   KKK         UUU           UUU             
  MMM            MMM   MMM           MMM      III     KKK     KKK       UUU           UUU        
 MMM              MMM MMM             MMM     III     KKK       KKK      UUUUUUUUUUUUUU                          
MMM                MMMMM               MMM  IIIIIII   KKK         KKK     UUUUUUUUUUUU                  



*/