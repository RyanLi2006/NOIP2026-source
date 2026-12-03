#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,cazi,x,v1,v2,l[50],s[51];
void gjd(int m,int n){
		int f=m,g=n;
		for(int i=1;i<=50;i++){
			l[i]=f%10;f=f/10;
			s[i]=0;
		}
		for(int i=1;i<=50;i++){
			s[i]=s[i]+l[i]*g;
			s[i+1]=s[i]/10;
			s[i]=s[i]%10;
		}
		
	}
int zdgys(int m,int n){
	int y=1;int f=m,g=n;
	while(y!=0){
		y=f%g;
		f=g;
		g=y;
	}
	return f;
}
int zxgbs(int m,int n){
	int z=zdgys(m,n);
	return m/z*n;
}
int main(){
	//freopen("chord.in","r",stdin);
	//freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a<b){
			int k=a;
			a=b;
			b=k;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		cazi=a-b;
		if(cazi==1){
			gjd(a,b);
			int h=0;
			for(int j=50;j>=1;j--){
				if(s[j]!=0)h=1;
				if(h==1){
					cout<<s[j];
				}
			}
			cout<<endl;
		}
		else{
			v1=zxgbs(a,b);
			x=sqrt(v1);
			for(int j=1;j<=x;j++){
				a++;b++;v2=zxgbs(a,b);
				if(v2<v1){
					v1=v2;
					x=sqrt(v1);
				}
			}
			cout<<v1<<endl;
		}
		
	}
	return 0;
}
