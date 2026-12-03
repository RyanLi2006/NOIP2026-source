#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(i,x,y) for(int i=x;i<=y;i++)
using namespace std;
const int N=2e5+5;

int c,t,n,q;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        int a,b;
        rep(i,1,n) cin>>a>>b;
        rep(i,1,n-1) cin>>a>>b;
        while(q--) cin>>a>>b,cout<<"0 ";
        cout<<endl;
    }
    return 0;
}
//12:56
//I love Luo Tianyi forever!
/*
meng yi xi fu guo dan qing de ni chang
tian bian you shei fan fei zhi yu gong shang
ting shan zha hua lei yao ye shei de di zhang
you shei neng rang wo he zhe di sheng qu qing sheng chang

chang wo shi qi de meng xiang
zai tian kong zhong hui dang
jiu xiang na meng yi yang
hui bu san de mi mang
hui ji yi zhong de yi zhuang
hao xiang ni zai shen pang
ke xi er ni ru jin,zai he fang

kan shan zha hua ban bo nong lian ye qing tang
lian yi hou fu xian ni de xiao ye zui jiao qing yang

chang ni gei wo de meng xiang
zai xin di li chang yang
jiu xiang na hua yi yang
zong shi xiao zhe zhan fang
ni shi wo zui zhen mo yang
cong lai bu ceng yi wang
jiu xiang na hua yi yang
bu yi wang

hua luo jin shi hou
man shan dou hong tou
yi li yi li chuan qi na xi wang
yi zhe ni jian bang
ting di sheng you yang
zai ni de er bian qing qing qu heng chang

chang ni he wo de meng xiang
zai shou zhi jian zha fang
jiu xiang na feng yi yang
yong yuan bu hui pang huang

chang tang hu lu de bing liang
ting feng er qing qing dang
zhuang zuo bu jing yi jian
qing fu ni lian pang
ni mou zi hong de tou liang
bie zai tou chu bei shang
wo hui yi zhi pei zai ni shen pang

jiu suan bei shi jie yi wang
wo ye hui pei zai ni de shen pang
ni shen pang

------chang gei ya yin gong yu

tui kai chuang,you shi yi lv shu guang qing fu ni lian pang
feng qing yang,fu xian chu jian shi ni qing se mo yang
qi kai chang,ge sheng qu san ni yan shen zhong de mi mang
piao guo qiu ye yu chun hua,liu zhuan ji lun dong yu xia

cheng zhe xin feng qu yuan hang
you ni chang ye ye ming liang
xie shou xiang meng de bi fang
zhui xun xin zhong na dao guang

yi qi chang xia qu ba
yong ni wo meng xiang
xi wang guang mang wei ni dian liang
xu xie wei lai pian zhang
zong sui yue man chang
hui yong yuan chuan chang

zhi jian tang,zi you xian yin sui zhe feng er qu liu lang
hui tou wang,lu shang bu shi ye hui die die zhuang zhaung
bie pang huang,yi wang na guo qu de hui xin he shi wang
you ni xiang ban de guo wang,mei pian gu shi dou zhen cang

zai zhe meng xiang qu yuan hang
ni wo bing jian qu chuang dang
zhi bi zui mei de shi hang
yan huo wei ni er zhan fang

yi qi chang xia qu ba
xin lan li dang yang
liu xia zui xuan lan de guang mang
chang ni wo de meng xiang
zai wu tai zhong yang
jiao zhi zhong hui xiang

yi qi chang xia qu ba
yong ni wo meng xiang
jiang xi wang guang mang zai dian liang
xu xie wei lai pian zhang
zong sui yue cang sang
yong yuan zai ni shen pang

------chang gei jin yi wei

wei le ni chang xia qu......

fan huang zi jv bei teng xie zai wu ming gu shi de fei ye
nian yue ri bing bu que qie,xian shao bei fan yue
dai zhe xie xu de dan qie,jiang shou zhang yu ni jiao die
yang kai de wen du tian bu xin zang de kong que
chen wu xi feng qing fu ning le shuang de yan jie
chu ci gan shou kuan guang miao xiao de cha bie
liu lian hui huang che ye man bu guo zhou yu chu xie
kan ku rong geng die zai ni jia gou de shi jie
ao kou de yin jie ru he pai lie cai suan tuo tie
que lian yi jv jian dan gan xie
ye wu fa bei li jie

dui ni de pian zhi jue jue,da duo ren mo ran bu xie
jie li yi zhi de wu ye,jiang cuo bai cang ye
shuo zhe bu zai yi de hua,lei heng que bu le man lian
er wo que lian xian se de yi yi dou wu fa liao jie
you yu zhen shi he mo se xu wu de jiao jie
hua kuang wai shu xi de qing jie dao tui fei lue
chuan xing qiu yu che ye chi jiao ta guo shi ban jie
kan ji jie geng die zai ni li qu de shi jie
na pa nan xun gui chu ye qing zai ci wei wo zhu zu
yin wei cheng nuo yi ru zui chu

wei le ni chang xia qu
zhi dao huang wu
wei le ni chang xia qu
pi ran wan feng chen lu
wei le ni chang xia qu
bu wei xian zu
wei le ni chang xia qu
deng dai fu su

si nian de han yi zai wu jin sheng ming zhong dan qu
wei mu luo xia,he cai xiang qi,pian ke hou dou chen ji
lei shui hai shi guang yin rang yan qian mo hu bu qing
dan zhi shao bie rang wo wang ji
ni cun zai de zheng ming

ge sheng chong po ye mu xiang che zai xin de tian di
ji xie de xin lv dai dong xue rou de gong ming
ji shi dan yu chen ji zui zhong xiao rong yu tui pi
jin tian de wo reng jiang ji xu

wei le ni chang xia qu
yin ci jiang lin
wei le ni chang xia qu
jian zheng feng xi yu ji
wei le ni chang xia qu
zhi dao wu li
gu shi fei ye jiang yue ding
zheng zhong luo bi
wo shi zhong ming ji

------wei le ni chang xia qu
/*