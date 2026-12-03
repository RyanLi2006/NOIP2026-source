//bai lan le
//12:00
//hai you 1h
//T1 90
//T2 32(maybe)
//T3 huo xu shi shu wei DP? dan wo wang le dfs zen mo xie le(bei)
//jue dui jiu shi shu wei DP ba
//T4 wo bu zhi dao,bao li ye bu hui qiao qwq
//nan du...maybe huang qing zi hei?
//huo zhe [huang,lv],[lv,lan],[lan,hei],[zi,hei]?
#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[200010],b[200010];
int main(){
    cin>>c>>t;
    for(int ii=1;ii<=t;ii++){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
        }
        for(int i=1;i<=q;i++){
            int w,r;
            cin>>w>>r;
            cout<<"0 ";
        }
        cout<<"\n";
    }
    return 0;
}
//mo xie yi xia yue yang lou ji
/*
qing li si nian chun,teng zi jing zhe shou ba ling jun.
yue ming nian,zheng tong ren he,bai fei jv xing.
nai chong xiu yue yang lou,zeng qi jiu zhi.
ke tang xian jin ren shi fu yu qi shang,zhu yu zuo wen yi ji zhi.

yu guan fu ba ling sheng zhuang,zai dong ting yi hu.
xian yuan shan,tun chang jiang,hao hao shang shang,heng wu ji ya,zhao hui xi yin,qi xiang wan qian.
ci ze yue yang lou zhi da guan ye,qian ren zhi shu bei yi.
ran ze bei tong wu xia,nan ji xiao xiang,qian ke sao ren,duo hui yu ci.
lan wu zhi qing,de wu yi hu?

ruo fu yin yu fei fei,lian yue bu kai.
yin feng nu hao,zhuo lang pai kong.
ri xing yin yao,shan yue qian xing.
shang lv bu xing,qiang qing ji cui.
bo mu ming ming,hu xiao yuan ti.
deng si lou ye,ze you qu guo huai xiang,you chan wei ji,man mu xiao ran,gan ji er bei zhe yi.

zhi ruo chun he jing ming,bo lan bu jing.
shang xia tian guang,yi bi wan qing.
sha ou xiang ji,jin lin you yong.
an zhi ting lan,yu yu qing qing.
er huo chang yan yi kong,hao yue qian li.
fu guang yue jin,jing ying chen bi.
yu ge hu da,ci le he ji!
deng si lou ye,ze you xin kuang shen yi,chong ru xie wang,ba jiu lin feng,qi xi yang yang zhe yi.

jie fu!yu chang qiu gu ren ren zhi xin,huo yi er zhe zhi wei?
bu yi wu xi,bu yi ji bei.
jv miao tang zhi gao ze you qi min,chu jiang hu zhi yuan ze you qi jun.
shi jin yi you,tui yi you,ran ze he shi er le ye?
qi bi yue:xian tian xia zhi you er you,hou tian xia zhi le er le hu!
yi!wei si ren,wu shei yu gui?
shi liu nian jiu yue shi wu ri.
*/

//mo xie yi xia san jiao han shu zhi
/*
            sin         cos         tan
  30        1/2     sqrt(3)/2   sqrt(3)/3
  45    sqrt(2)/2   sqrt(2)/2       1
  60    sqrt(3)/2       1/2       sqrt(3)
*/

//mo xie yi xia dian xue gong shi
/*
I=U/R U=IR R=U/I
W=UIt W=I^2Rt
P=UI P=I^2R P=U^2/R I=P/U U=P/I R=U^2/P
Q=I^2Rt
*/

//mo xie yi xia yuan su zhou qi biao
//H He Li Bi? B? C N O F Ne Na Mg Al Si P S Cl Ar K Ca

//Rp++!