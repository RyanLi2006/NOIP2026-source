#include <bits/stdc++.h>
using namespace std;
int c,t,a,b;
//复杂度分析:O(a*b) 1~9肯定能过
//10-12 可以
//13~15  算了先写一个60 分 等会再看 
int di(int x,int y){
	if(x==0) return y;
	else return di(y%x,x);
}
int main(){
	freopen("chord.in","r",stdout);
	freopen("chord.out","w",stdout);
	int a,b;
	cin>>c>>t;
	if(c>=16 and c<=18){
		while(t--){
			cin>>a>>b;
			int dis=abs(a-b);
			for(int i=1;;i++){
				if(dis*i>a and dis*i>b){
					cout<<dis*i<<endl;
					continue;
				}
			}
		}
	}
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(abs(b-a)==1){
			cout<<b*a<<endl;
			continue;
		}
		if(a==1){
			cout<<b<<endl;
			continue;
		}
		int res=a*b/di(a,b);
		for(int i=1;;i++){
			if(res!=0 and b+i>res){
				cout<<res<<endl;
				break;
			}
			int tres=(a+i)*(b+i)/di(a+i,b+i);
			res=min(tres,res);
		}
	}
}
