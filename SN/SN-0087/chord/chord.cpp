//SN-0087 西安高新一中实验中学 

#include<bits/stdc++.h>
using namespace std;

	/*
	 最近久留美更新到了第七集
	 而我学会了random
	 天底下怎么会有这么巧的事
	 “老实写暴力，很枯燥吧  ” 
	 
	 
	 呜呜今年这什么题，学了一年直接梦碎noip 
	 后面两题暴力都不好写 
	 
	 唉，高三还可能吗？虽然这是我的第一次，可也许已经是最后一次了...... 
	 往日种种，你当真不记得了吗 ( 
	 
	 luogu ： 2019855 
	*/

int main(){

	ios::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin >> c >> t;
	while(t--){
		long long a,b;
		cin >> a >> b;
		if(a<b) swap(a,b);//a>b
		
		if(a==b){
			cout << a << '\n';
			continue;
		}
		if(a-b==1) {
			cout << a*b << '\n';
			continue;
		}
		
		long long d=a-b,ans;
		for(long long k=max(1LL,b/d);k<=a;k++){
			for(long long x=b;x<=k*d;x++){
				if(k*d%x==0){
//					cout << x<<' ';
					ans=k*(x+d);
					k=a+1;
					break;
				}
			}
		}
		
		cout << ans <<'\n';
	}
	
	return 0;
}
