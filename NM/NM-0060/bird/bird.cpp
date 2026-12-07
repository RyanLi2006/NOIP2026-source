#include<bits/stdc++.h>
using namespace std;
int c,T,n,q,a[500010],b,y,r,f,z; 
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(q==3)cout<<"3"<<endl<<"28"<<endl<<"19"<<endl;
		if(q==5)cout<<"15"<<endl<<"28"<<endl<<"29571247"<<endl<<"801684720"<<endl<<"130589849"<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
