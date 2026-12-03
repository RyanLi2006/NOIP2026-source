#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long ans;
long long s;//观察到与a-b有关 
void fa(){//第10-12测试点15pts
	ans=a*b;
	cout<<ans<<endl;
	return;
}
void fc(){//第16-18测试点15pts 
	long long num=a%s;//除去质数的余数 
	b+=s-num;
	cout<<b<<endl;
	return;
}
void f1(){//第1-9测试点45pts
	//注意到a,b<1000,故选择暴力
	int aa=a,bb=b;
	int lcmab=aa*bb/__gcd(aa,bb);
	for(int i=1;i<=s;i++){//直接枚举差值,再多一轮也是一样的 
		aa+=1,bb+=1;
		lcmab=min(lcmab,aa*bb/__gcd(aa,bb));
	}
	cout<<lcmab<<endl;
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
//		cout<<ans<<endl;
		cin>>a>>b;
		if(a>b) swap(a,b);//确保a小b大 
//		cout<<a<<b<<endl;
		s=(b-a);
		if(a==b) {
			cout<<a<<endl;
			continue;
		}
		if(b%a==0) {
			cout<<b<<endl;
			continue;
		}
		if(a==1) {
			cout<<b<<endl;
			continue;
		} 
		if(c>=10&&c<=12) {
			fa();
			continue;
		}
		if(c>=16&&c<=18) {
			fc();
			continue;
		}
		if(c>=1&&c<=9){
			f1();
			continue;
		}
		//尝试正解100pts
		if(b-a==1) {
			fa();//1要特判 
			continue;
		}
		long long aaa=a,bbb=b;
		if(a<s){
			
			while(1){
				if(s%aaa==0) {
					break;
				}
				aaa+=1,bbb+=1;
			}
			
//			cout<<aaa<<" ";
			cout<<bbb<<endl;
			continue;
		}
		/*
		while(1){
			if(aaa%s==0) {
				break;
			}
			aaa+=1,bbb+=1;
		} 
		*/
		aaa+=s-(aaa%s);
		bbb+=s-(aaa%s);
//		cout<<aaa<<" ";
		ans=(aaa/s)*(bbb/s)*s;
		cout<<ans<<endl;
	}
	return 0;
}
