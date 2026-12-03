#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=4e18;
//为了防止提前退役，这次就不写那么多注释了吧/hanx
//想上HA noip2026迷惑行为大赏，zyz：我要在注释里写满AeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5xAeeE5x
//关注洛谷@do_homework谢谢喵

//怎么是数学题啊（，这场应该让老爷子来打的
//经过一番神秘化解最后变成了(ab+(a+b)x+x^2)/gcd(a+x,b-a) 
//分讨一下 
//哎？gcd(a+x,b-a)只有log种取值，我们找一下b-a的所有约数然后分别判断即可
//下面目标就是找到最小的a+x使得gcd(a+x,b-a)=i了，这个应该容易吧 
int c,T;
int a,b; 
vector<int>d; 
void init(int x){
	d.clear();
	for(int i=1;i*i<=x;i++)
		if(x%i==0){
			d.push_back(i);d.push_back(x/i);
		}
	sort(d.begin(),d.end());
	unique(d.begin(),d.end());
	return;
}
//服了，一个神秘错误调1h 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0)cout<<b<<'\n';
		else if(b-a==1)cout<<a*b<<'\n';
		else{
			init(b-a);
			int ans=INF;
			for(int i:d){
				int x=0; 
				//while(gcd(a+x,b-a)!=i)x++;
				if(a<=i){
					x=i-a;
				}else{
					for(int t=(a+i-1)/i;;t++)if((b-a)%t){
						x=i*t-a;
						break; 
					}
					if(i==b-a)x=min(x,(a+b-a+1)/(b-a)*(b-a)-a);
				}
				ans=min(ans,(a+x)/i*(b+x));
			//	cout<<ans<<' '<<x<<' '<<i<<'\n';
			}			
			cout<<ans<<'\n';		
		}
	}
	return 0;
}
