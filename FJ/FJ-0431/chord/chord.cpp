//  8:30 bi sai kai shi,zhu rp++ 
#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b,A,B;
long long gcd_(long long x,long long y){
	if(x==0){
		return y;
	}
	return gcd_(y%x,x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>A>>B;
		a=min(A,B);
		b=max(A,B);
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		if(c>=10&&c<=12){
			printf("%lld\n",a*b);
		}
		if(c>=16&&c<=18){
			printf("%lld\n",(b-a)*2);
			continue;
		}
		long long z=(b-a),ans=1e18;
		for(int i=1;i<=z;i++){
			ans=min(ans,(a+i)*(b+i)/gcd_(a+i,b+i));
		}
		printf("%lld\n",ans);
	}
	//mei ri jian dan ti xie gua 1/1 8:54 qu T2 
	//10:20 I am back£¬da yang li 6 gan jue you dian wen ti? 
	//10:30 zhi sheng da yang li 6 de zui hou yi ge mei guo le¡£ 
	//11:10 shao 10pts gei ta le ,qu da hou mian de bao li le.
	//11:30 zong si ling zhu wo£¡ 
	//11:40 you hui lai le,bi jin wo zhi neng xie T1 le
	//12:00 hai shi mei za gai dong,shi jian fu za du hai shi O(T¡¤max(a,b)) huai de qing kuang xia neng dao 10^10 de da xiao 
	//12:00 xiang xin CCF de ping ce ji :) 
	//12:05 tai xian le,wan hui freopen 
	//12:57 zai ye bu ding zhe 4 ji ¡Ìda NOIP le£¬luogu name : jiangxl_rng
	//12:57 you ren xie mi huo da shang ma?mei you de hua wo lai suan le,ru guo you na jiu ba wo zheng shang qu ba
	return 0;
} 
