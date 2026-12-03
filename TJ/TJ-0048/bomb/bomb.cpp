//T4 bomb
//pts=[0,100]
#include<iostream>
using namespace std;
int c,T,n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
//	freopen("test.in","r",stdin);
//	freopen("test.ans","w",stdout);
	cin>>c>>T;
	for(;T--;){
		cin>>n>>q;
		int ans=-1;
		for(int x,y,i=1;i<=n;i++){
			cin>>x>>y;
			ans=max(y,ans);
		}
		for(int x,y,i=1;i<n;i++){
			cin>>x>>y;
		}
		for(int i=1,x;i<=q;i++){
			cin>>x>>x;
		}
		for(int i=1;i<=q;i++){
			cout<<ans<<' ';
		}
		cout<<endl;
	}
	return 0;
}
//big#Surprise@26
/*
TBH,it was really a "big#Surprise@26" for everyone;
Anyway, I'm wsasa(luogu:764039);
As a senior high jvruo in Grade 2, it's my first and last time fighting in NOIP, without a doubt;
total_pts=90+36+12+[0,100]=[138,238];
Not too bad for a tired (fem)boy who tried his best;

In my last cpp file in my whole life, all I want to do is to thank;
Thank my teacher WYF for supporting;
Thank nyyi nihao_mango hydrogeno duck5 director_ni sundylxy for helping;

It's my end of the OI journey;

Time to go;
Goodbye;
AFOed;




Meow;
  
*/
