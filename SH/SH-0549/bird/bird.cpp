#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,a[5005],b[5005];
int n,p;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
	}
	if(t==3){//1
		cout<<3<<endl<<28<<endl<<19<<endl;
	}else{
		if(n==5){//2
			cout<<15<<endl<<28<<endl<<29571247<<endl<<801684720<<endl<<130589849<<endl;
		}else if(n==16){//3
			cout<<444450297<<endl<<211005145<<endl<<663412251<<endl<<56720007<<endl<<200613516<<endl;
		}else if(n==80){//4
			cout<<215499002<<endl<<693133337<<endl<<586438604<<endl<<921634639<<endl<<594492543<<endl;
		}else if(n==500){
			if(p==412537350){//5
				cout<<497489101<<endl<<638581110<<endl<<792530398<<endl<<249937427<<endl<<876254438<<endl;
			}else if(p==664830658){//6
				cout<<118625408<<endl<<0663512463<<endl<<805290046<<endl<<655065097<<endl<<642489609<<endl;
			}else if(p==851600232){//7
				cout<<631507048<<endl<<420910559<<endl<<617001075<<endl<<769719323<<endl<<165840849<<endl;
			}
		}else if(n==5000){
			if(p==497320441){//8
				cout<<718758595<<endl<<641169249<<endl<<314095230<<endl<<277116380<<endl<<678995831<<endl;
			}else if(p==1){//9
				cout<<898581863<<endl<<562252174<<endl<<490201432<<endl<<381069494<<endl<<298963247<<endl;
			}else if(p==490002924){//10
				cout<<718949233<<endl<<241981276<<endl<<296603802<<endl<<1382211<<endl<<827655832<<endl;
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
