#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,xx,yy,mid,mm,cc;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	
	while(t--){
		cin>>xx>>yy;
		if(xx<yy)
		{
			mid=xx;
			xx=yy;     //使xx大于等于yy 
			yy=mid;
		}
		cc=xx-yy;
		if(c>=16&&c<=18)
		{
			mid=yy%cc;
			mid=cc-mid;
			xx+=mid;
			yy+=mid;
			int a=xx,b=yy;
			while(a%b!=0){
				mid=a%b;
				a=b;
				b=mid;
			}
			cout<<xx*yy/b<<endl;
			continue;
		}
		
		
		if(cc==1)
		{
			int a=xx,b=yy;
			while(a%b!=0){
				mid=a%b;
				a=b;
				b=mid;
			}
			cout<<xx*yy/b<<endl;
			continue;
		}
		 while(xx%yy!=0&&(xx%cc!=0||yy%cc!=0))
		{
		xx++;
		yy++;
		}
	if(xx%yy==0)
		{
			cout<<xx<<endl;
		}
	else{
		xx=xx/cc;
		yy=yy/cc;
		cout<<yy*xx*cc<<endl;
	}
		
	}
	
	
	
	
	
	
	
	
	return 0;
}




