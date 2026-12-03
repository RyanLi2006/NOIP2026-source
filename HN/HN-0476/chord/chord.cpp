//freopen!!!!!
#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define pb push_back
#define pi pair<int,int>
using namespace std;
int c,t,a,b,pos,x;
signed main(){
//	freopen("chordb.out","r",stdin);
//	freopen("chord.out","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		b-=a;
		if(a<=b){
			int ans=1e18;
			for(int i=1;i*i<=b;i++){
				if(b%i!=0) continue;
				if(i>=a){
					int pa=i,pb=b+pa;
					ans=min(ans,pa/__gcd(pa,pb)*pb);
				} 
				if(b/i>=a){
					int pa=b/i,pb=b+pa;
					ans=min(ans,pa/__gcd(pa,pb)*pb);					
				}
			}
			cout<<ans<<'\n';
		}
		else{
			pos=ceil(1.0*a/b);
			x=pos*b-a;
			a+=x,b+=a;
			int ans=a/__gcd(a,b)*b;
		//	cout<<x<<' ';
			cout<<ans<<'\n';
		}
	}
	return 0;
}
//big#Surprise@26
/*
 * luogu:1550533
 * Egicieb
 * 有趣的是我初一第一次参加cspj2024，初赛在hnsdfz，而noip2026大概是我最后一场比赛，同样在hnsdfz。令人感慨。
 * 初三了csp只有200，和很多同学去年的排名差不多。
 * 打完就该退役了。
 * 这个月基本没做题，补了一点csp停课缺的whk
 * 这个noip我也是随便打了，没想过规划时间。。于是很晚才写完chord。
 * 希望学长yyf tzq他们都能考好吧。他们应该一眼秒t1了。
 这居然不会有原题吗
  给a,b找一个的x使得lcm(a+x,b+x)最小
  之前做过一个题，区间加，区间求gcd，我想起来大概有个gcd加减的性质。
  * 回忆一下。。。。
  * 想起来了，大概想起来是差分之后gcd不变
  * 所以我在这个题相当于是a,a-b的gcd，分讨哪个更大
  * a<a-b  把小的补成a-b的因数，那不是要根号吗？？不过也能过。这也太tang了，应该不是这么做的
  * 不然补成a-b的倍数，这个应该没问题
  * 11.11才写完，太菜了
  * 不知道是什么难度，完全不会数学
  * 求lcm是不是可能爆ll，改成先除再乘？？
  * 感觉后面过不了题了，写点暴力再检查chord差不多了。
  * 11.54乱搞了一些数据发现是对的。不管了。
  0 4 
1 1 
1000 1 
4 13 
999 1000
  */
