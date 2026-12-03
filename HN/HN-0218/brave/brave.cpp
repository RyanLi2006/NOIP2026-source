#include<bits/stdc++.h>
using namespace std;
pair<long long int,long long int> m[600000];
//t1 mei 30-50 shi bu shi wan dan le
//hu nan da shang?
//luogu xiyacsr

//haode xianzaiwoshikaoshenle doge
//zai dian6 zhuiji le
//bing ming wei tle,7s
//sui ran chord he brave xie de shi hou jie zhi dao bu shi zhen jie
//yao yong qianzhuihe erfen jiyihua shenmede huoxu di gui ye ke yi
//dan shi wo zan shi xie bu chu lai
// xian zai huo xu you 80?(ru guo yang li bu shui de hua)
//dui le,ni zen me zhi dao wo shi lian chu le xiao ke
//t3 t4 zhi you yi ban si lu wan dan le
//wo hao dao mei a
//shou ji zai di shang shuai yi xia bian chen zhuan le
//ran hou hai bei lao shi mo shou le bu neng na qu xiu
//dian hua ka ye mei na chu lai
//na wo de ge zhong xian shi huo dong zen me ban
// shi wo de cuo jue ma ,zen me gan jue nan du he csps cha bu duo
//chi de wang zai kao chao wai mian le
//e de du zi tong
//t3 t4 lian 1 pts dou pian bu dao
//yi ji wo crystal 0 pts(zhijinbuzhidaoweishenme)
//hao xiang wan meng zhi xing,weishuxieyi,tushigouzhu,gangyiweijia,kalabiqiu,lieshaduijue,juediqianbin,limingshaji,caihongliuhao,heiyejunling....
//wo de xin ping jing ru shui mei you shei neng po wo tui hui
//if you're gonna say,that life was meant to be wasted wasted away
//ye suan shi lai chang jun can guan le
//xia zhou wo guo shen ri
//danshi kao taichalemeilianquyaodongxi
//ke neng shi wo diyiciyeshizuihouyici noip?
//woshuozenmechaoguobangexiaoshilehaimeixiakao,caifaxianwoxiandemeishigandeshihoubashiqugeigaile
//haowuliaoa
//zhishao...yeyaojiandaodiyigebossba...
//"lamanque"pai lifashi aotisi
//guanjianci:xuemo,sidaijuanshu,xixifubaihuo,lamanqueling
//changzhubeidong yubaihuoneichongxingkaiyedelifadian
//	zishengtongshishizuo"liuxuerenge"yu"chongnnengrenge";
//	zishengdengchanghuojijiangdengchangshi,zhanxianzhanchangshangdeqiancangzhixue;
//	jingruzhandoushi,zishenggudingyongyou0ceng"yingxue-jiandao"yu0ceng"kexue";
//	zishenghuihejieshushi,ruo"yingxue-jiandao"bushaoyu10cengqieqiangdushaoyu3,zexiaohaosuoyoucengshu,
//	qiangdujia1,xiahuihejiangzishengyibiaopanshangzuizuocejinengzhuanhuawei3jineng,
//	ruoqiangduyijingdadao3qiecengshubushaoyu10,xiaohaosuoyoucengshu,chaoguo10cengbufeng
//	zhuanhuawei"kexue";
//	huihejieshushi,ruozishengde"kexue"dadao20ceng,
//	xiahuihejiangzishengyibiaopanshangzuizuocejinengzhuanhuawei"zhongshennanwangdemeifatiyan"
//	zishenshoudao"liuxue"shanghai-50%(xueyandehuoqubushouciyingxiang),qiebuhuiyingcishitilidiyu25%;
//	huihejieshushi,duibaokuozishenzaineidelamanquelingjueseshijia5qiangdu"liuxue",
//	shiqihuode1"qiangzhuang",ruomubiaoshi"chongnengrenge",zeewaishiqihuode2ceng"chongneng";
//"yingxue-jiandao"
//teshuchongneng,zuidacengshu20,chaoguobufengzhuanhuaweidengliang"kexue";
//zuidaqiangdu 3,dang=0qiangdushi:zishenggongfangdengji-5,dansuoyouyingbibianwei"bukecuihuiyingbi"
//1+:shanghai+10%,shijiadeliuxueqiangdu+1
//2+:jichuweili+1,gongfangdengji+2,shijiadeliuxuecengshu+1
//3+:shanghai+25%,zishengshoudaoliuxueshanghai-90%,gongfangdengji+3,yingbiweili+1
//benxiaoguobuhuishoudao"xuemo"danweiwaiderenhewaibuxiaoguoyingxiang,ershigaiweidui"kexue"zaochengyingxiang\
//"kexue"
//teshuchongneng,shiyongyuputongchongnengdexiaoguo,zuidacengshu20ceng;
//zhandoubeidong banijiandepiaopiaoliangliangde! chiyou 5*seyu

//aiyameishijianle
//fanzhenshilaotangdaizhesuoyoujiarenjitipaodaongongsi
//ranhoumominqimiaoquanpaodaoxixifubaihuolimianl
//zhuyaoxiangfashirangxuemobianchenxuechong
//ranhoujiandaoshenmedejibenhezhiqianyiyang
//zhishirenwanqianghua3zhihoubuhuixiaohao,zhixiaohaodierzhongchongneng;
//ranhouxiaohaoxueyanhuodechongneng,jinengbenshengdexiaoguoyehuigeichongneng;
//ranhouchongnengqiangduwei0deqingkuangxiabianchenhongbidanshigongfangjiangdi;
//fangbianzanchongneng;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,t;
    scanf("%lld%lld",&c,&t);
    for(long long int i=1;i<=t;i++)
    {
        long long n,q;
        scanf("%lld%lld",&n,&q);
        for(long long int j=1;j<=n;j++)
        {
            scanf("%lld",&m[j].second);
        }
        for(long long int j=1;j<=n;j++)
        {
            scanf("%lld",&m[j].first);
        }
        for(long long int j=1;j<=q;j++)
        {
            long long l1,l2,l3;
            scanf("%lld%lld%lld",&l1,&l2,&l3);
            long long l=-1,r=-1;
            for(long long z=1;z<=n;z++)
            {
                if(m[z].first>l2)
                {
                    r=z;
                    if(r!=1)
                    {
                        l=r-1;
                    }
                    break;
                }
            }
            long long gs=n;
            long long dr=1;
            while(l3!=0 and gs!=0)
            {
                //printf("%lld!\n",l2);
                if(m[l].second>l1 and m[r].second>l1 or (dr==1 and r==-1) or (dr==-1 and l==-1))
                {
                    printf("%lld ",l1);
                    break;
                }
                else
                {
                    if(dr==1)
                    {
                        if(l3>=abs(l2-m[r].first))
                        {
                            l3-=abs(l2-m[r].first);
                            l2=m[r].first;
                            if(l1>=m[r].second)
                            {
                                l1+=m[r].second;
                                gs--;
                                if(r!=n)
                                {
                                    r=r+1;
                                }
                                else
                                {
                                    r=-1;
                                }
                            }
                            else
                            {
                                dr=-1;
                            }
                        }
                        else
                        {
                            printf("%lld ",l1);
                            break;
                        }
                    }
                    if(dr==-1)
                    {
                        if(l3>=abs(l2-m[l].first))
                        {
                            l3-=abs(l2-m[l].first);
                            l2=m[l].first;
                            if(l1>=m[l].second)
                            {
                                l1+=m[l].second;
                                gs--;
                                if(l!=1)
                                {
                                    l=l-1;
                                }
                                else
                                {
                                    l=-1;
                                }
                            }
                            else
                            {
                                dr=1;
                            }
                        }
                        else
                        {
                            printf("%lld ",l1);
                            break;
                        }
                    }
                }
                if(l3==0 or gs==0)
                {
                    printf("%lld ",l1);
                }
            }
        }
        printf("\n");
    }
    return 0;
}
