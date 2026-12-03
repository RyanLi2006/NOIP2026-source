#include <bits/stdc++.h>
using namespace std;
const int maxn = 6e5 + 5;
int c, t;
int n, q;
int a[maxn], x[maxn], v[maxn];
//sui2 bian4 xie3 yi4 dian3 ba
//hhhhh?wanlea||^||
//zhi1chi2 ENDFIELD 
//ENDFIELD zhen1 hao3 wan2
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		int w, y; long long r;
		memset(a, 0, sizeof(a));
		memset(x, 0, sizeof(x));
		int o = 1;
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i],/*i'm stupid*/ v[x[i]] = i;
		cin >> y >> w >> r;
		while(r--) {
			w += o;
			/*i'm stupid*/if(y >= a[v[w]]) y += a[v[w]], a[v[w]] = 0;
			else o = -o;
		}
		cout << y << '\n';
	}//zhe4 jiu4 shi4 wo3 suo3 xie3 chu1 de ju2 jue4 bu4 ke3 neng2 na2 fen1 de dai4 ma3
	return 0;
}/*zai4 wo3 xie3 xia4 zhe4 duan4 hua4 de shi2 hou
 *start time: 10:06
 *ye3 hai2 xiang3 yao4 ji4 xv4 xie3, dan3 shuo1 bu4 chu1 lai2 de nan2 shou4
 * xue2 xiao4 li3 de wen2 hua4 ke3 zuo4 ye4 yi4 bi3 ye3 mei2 dong4
 * zuo2 tian1 xia4 wu3 xue2 xiao4 zu2 zhi1 de yan2 xue2 ye3 mei2 neng2 cang1 yv3
 * jin1 tian1 shang4 wu3 ben3 gai1 he2 tong2 xue2 yi3 qi3 qv4 wan4 shou3 gong1
 * ming2 mian1 wan3 shang4 you4 dei3 hui2 xue2 xiao4 zi4 xi2
 * chu2 le jia1 ren2
 * si4 hu1 yi3 jing1 hen3 jiu3 mei2 he2 ren2 hao3 hao3 shuo1 guo4 hua4 le
 * jiu3 lian2 zai4 xue2 xiao4 ye3 shi4 yi2 ge4 ren2
 * zhen1 shi4 qi2 guai4 a
 * jin1 nian2 da4 gai4 you4 shi4 shen2 me ye3 mei2 you3 de yi4 nian2
 * qian2 ji3 tian1 zuo4 xin1 li3 pu3 cha2 de shi2 hou kan4 jian4 zhe4yang4yi2jv4 hua4
 * da4 zhi4 de yi4 si ying1 gai1 shi4 "ying1 wei4 jue2 de zi4 ji3 zen3 me nu3 li4
 * dou1 wu2 fa3 huo4 de2 cheng2 gong1, suo3 yi3 gan1 cui4 jiu4 fang4 qi4"
 * qi2 shi2 wo3 zhi1 qian2 ye3 bing3 mei2 you3 zhe4zhong3 xiang3 fa3 de
 * ye3 xv3shi4 kun4 nan2 tai4 duo1, you4 huo4 shi4 shi1 bai4 de tai4 duo1 le
 * yv2 shi4 wo3 nuo4 ruo4 de xuan3 ze2 le fang4qi4
 * .....ba3 zhe4 xie1 hua4 xie3 chu1 lai2 le ne,ru2 guo3 you3 ren2 kan4 jian4le
 * jiu3 dang1 cheng2 wo3 zai4 xie3 xiao3 shuo1 ba
 * zhi4 shao3 zai4 zhe4 li3,wo3 neng2 shuo1 chu1 dian3 dong1 xi
 * neng2 rang4 ta1 zai4 zhe4 yi2 ke4 bao3 cun2 xia4
 * you3 yuan2 ren2 bie2 ba3 wo3 kai1 he2 le,er2 qie3 jiu4 suan4 kai1 he2 le, da4 gai4
 * ni3 ye3 bu2 ren4 shi2 wo3  end  time:10:22
 * */
