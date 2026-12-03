#include <iostream>
#include <stdio.h>
using namespace std;

long long a[105],b[105];
long long mn,mg;


int g(int x,int y){
	if(x<y){
		int s;
		s=x;
		x=y;
		y=s;
	}
	
	if(x%y==0){
		return y;
	}
	return g(y,x%y);
}


int main()
{
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	
	int c,t;
	cin >> c >> t;
	for(int i=1;i<=t;i++){
		cin >> a[i] >> b[i];
	}
	for(int i=1;i<=t;i++){
		long long d;
		if(a[i]>b[i]){
			d=a[i]-b[i];
		}else{
			d=b[i]-a[i];
		}
		/*
		int x=a[i]%d;
			a[i]+=d-x;
			b[i]+=d-x;
			cout << a[i]*b[i]/g(a[i],b[i]);
		
		
		
		*/
		if(d){
			mn=a[i]*b[i];
			for(int j=0;j<=d && j<=min(a[i],b[i]);j++){
				mn=min(mn,(a[i]+j)*(b[i]+j)/g(a[i]+j,b[i]+j));
			}
			cout << mn;
			
		}else{
			cout << a[i];
		}
		cout << endl;
	}
	
	
	return 0;
} 