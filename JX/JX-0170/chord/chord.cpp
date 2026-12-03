#include <bits/stdc++.h>
#define int long long
#define pii pair<int, int>
using namespace std;
int lcm(int x, int y) {
    return x / __gcd(x, y) * y;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--) {
        int a, b;
        cin >> a >> b;
        if (a <= 5e3 && b <= 5e3) {
			int minn = 1e18;
			for (int i = 1; i <= 3e4; i++) {
				minn = min(minn, lcm(a + i, b + i));
			}
			cout << minn << "\n";
			continue;
		}
        if (a < b) swap(a, b);
        if (a % b == 0) {
            cout << a << "\n";
            continue;
        }
        int t = a - b;
        int k = ceil((double)a / t);
        int x = k * t - a;
        int minn = 1e18;
        for (int i = max((int)0, x - 5000); i <= x + 5000; i++) {
			minn = min(minn, lcm(a + i, b + i));
		}
        cout << minn << "\n";
    }
    return 0;
}

/*

noip hao nan a! /ll

zhe chuang da de wo hao nan shou a!

gan jue quan shi shi! yi dian dou bu hao wan

gan jue zhi you T1 kan zhe jian dan yi dian, dan shi wo bu hui shu xue /ll

nan dao yao tui yi le ma?

------

Luogu uid: 1277793, name: __Groyhj__QwQ

huan ying guan zhu miao~

jia QQ ye ke yi miao: 2285103343

JKFZ de yi wei chu san de xue sheng

you yi qi play zhan zheng lei ting de ren ma?

Kards ye ou er hui wan, dan shi shi gang ru ken de xing shou, hao cai miao

------

/bx gao er de _Memory(cxr) da rao
he qi ta gao er de da rao men

miao miao rui(memory de bie cheng) shi zai shi tai qiang le miao

ke yi chang qie hei

ken ding sheng dui wen le

T4 zen me shi tu lun a

miao miao rui ken ding zhi jie ba T4 qie le 

nan dao miao miao rui nen 300+? zhu yuan ta ba

yu gu nan du: qing zi hei hei

miao miao rui you chang qie hei le

miao miao rui ke yi cheng di le! 👑
-----

/bx gao yi de oldstreet(jzc) da rao
he qi ta gao yi de da rao men

oldstreet jing ci yu miao miao rui, dan ye heng qiang miao

gan jue sheng dui jiu kao ta men liang le

-----

/bx chu san de lxy_qwq(lxy) & Debug618(lzc) da rao
he qi ta chu san de da rao men

lxy shi fen de qiang miao, zao zai chu san jiu you le gao zhong de shui ping

wo bi ta men cha duo le

-----

/bx JKFZ de ke ai xiao mao niang men(memory lxy debug zfl snoozing)

ni men dou hao qiang

qi zhong memory he lxy shi ge ao jiao xiao mao niang

-----

hua shuo Snoozing liang ci CSP-S dou kao zha le

ta ke shi chu yi jiu neng zai shen xuan chang qie lan /bx

yao shi lai le noip keng ding nen bao da wo men(chu le memory)

-----

hua shuo szh_AK_all he ta de rong rong zai na li a?

wo men xue xiao de tong xue dou xiang cui geng ta de ri ji

-----

zen me bi wan le jiu yao hui gui whk le a

bu xiang hui qu shang wen hua ke

bu xiang zhong kao

~~xiang kan szh de ri ji~~(hua diao)

ta men gao er de ye ma shang jiu yao tui yi le, hao she bu de ta men

-----

qing zuo JX mi huo xing wei da shang de ren bu yao xie ru wo de kao hao

jiu shi na ge JX-0*** de dong xi, qing bu yao zhan shi

(doge)
 
-----

wo kao, code blocks zen me ka si le, guan dou guan bu diao

zhi nen yong Geany le

zhe er zhong shen me ji zi a

-----

jin nian jiu dao ci wei zhi ba

ming nian zai zhan!

zhi nen xian hui qu zhun bei zhong kao le

*/
