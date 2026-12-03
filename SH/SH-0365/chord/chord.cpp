#include<bits/stdc++.h>
using namespace std;
int sb(int a,int b){
	int shang,yv;
	shang=a/b;
	yv=a%b;
	if(yv!=0){
		return a*sb(b,yv)/b;
	}else{
		return a;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t){
		int a,b;
		cin>>a>>b;
		int sd;
		int x;
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			sd=a;
		}else{
			sd=sb(a,b)*b;
		}
    	cout<<sd<<endl;
		t--;
	}
	fclose(stdin);
	fclose(stdout);                                      
	return 0;
}
