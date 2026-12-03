#include <bits/stdc++.h>
using namespace std;
const int N=5e5+10;
typedef long long ll;
ll c,T,n,q,a[N],x[N],b[N],y[N],r[N],ans[N],cop[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i],cop[i]=a[i];//gong ji li
        for(int i=1;i<=n;i++)cin>>x[i];//wei zhi
        for(int j=1;j<=q;j++)cin>>b[j]>>y[j]>>r[j];//b:
        for(int i=1;i<=q;i++)
        {
            for(int j=1;j<=n;j++)cop[i]=a[i];
            ll t=upper_bound(x+1,x+n+1,y[i])-x;
            ll j=t;
            ll times=r[i];//shi jian sheng yu liang
            ll ycy=y[i];//dang qian suo zai wei zhi
            ans[i]=b[i];//ben ci gog ji li
            bool flag=true;//pan duan zhuan xiang
            ll pre=1;//1 right 0 left
            while(times)
            {
                if(j>n||j<1)break;
                if(abs(x[j]-ycy)<=times)
                {
                    if(ans[i]>=cop[j])
                    {
                        ans[i]+=cop[j];
                        times-=abs(ycy-x[j]);
                        ycy=x[j];
                        cop[j]=0;
                    }
                    else
                    {
                        //pre=1-pre;//zhuan xiang
                        times-=abs(ycy-x[j]);
                        ycy=x[j];
                    }
                }
                else break;
                if(pre)j++;
                else j--;
            }
        }
         for(int i=1;i<=q;i++)cout<<ans[i]<<" ";
         cout<<'\n';
    }
/*
    wo qu zhe ge zhuan xiang dao di zen me zhuan a
    pre=1-pre fang jin qu shu chu gun mu
    bao li dou bu hui da de cai ji()
    tiao bu chu lai fang qi le .
    hui jia chi fan qu
*/
/*
sui bian fa ge dai jiu zhi sheng 2h le ?!
kan dao title2 (yong zhe)jiu xiang dao le
luo tian yi de da la beng ba hhh
tian yi ke ai meow~~~
*/
/*
    zai zhe lao jie hui mou
    yan yun zhong zhui su wo shi shui
                --shuang xue qian nian
    yao wan jiu wan de kai xin
    zhe bu dai biao wo fang qi
    zhi shi     xin li hai you xie mi mang
    zhong yu    wo xie xia le wu zhuang
                --hei feng li
    zhi yin wei ni na ke xiang wang zi you de
    xin zang bei kun zai yi zhang mei kong xi
    de wang wo men de zhou wei bing fei mei
    guang liang zhi shi tai yao yan jiang wo men
    zhuo shang    --fan wu tuo bang Pt.2
    zuo chen ai zuo wan xia
    wo men zong hui zai jian de ba
    xia ci jian mian hui shou peng xian hua
                    --hu die
    */
    return 0;
}
