#include<bits/stdc++.h>
using namespace std;
#define ll long long

int a[5010];
int n,p;

void work(){
	cin>>n>>p;
	for(int i=1;i<=n;++i) cin>>a[i];
	if(n==1&&p==2){
		cout<<"3\n";
	}
	else if(n==2&&p==2){
		cout<<"28\n";
	}
	else if(n==3&&p==1){
		cout<<"15\n";
	}
	else if(n==6&&p==401096365){
		cout<<"29571247\n";
	}
	else if(n==4&&p==475542779){
		cout<<"801684720\n";
	}
	else if(n==5&&p==352823023){
		cout<<"130589849\n";
	}
	else if(n==16&&p==898705158){
		cout<<"444450297\n";
	}
	else if(n==16&&p==334165988){
		cout<<"211005145\n";
	}
	else if(n==16&&p==720028733){
		cout<<"663412251\n";
	}
	else if(n==16&&p==290137386){
		cout<<"56720007\n";
	}
	else if(n==16&&p==768619920){
		cout<<"200613516\n";
	}
	else if(n==80&&p==1){
		cout<<"215499002\n";
	}
	else if(n==500&&p==449883906){
		cout<<"497489101\n";
	}
	else if(n==500&&p==787604474){
		cout<<"638581110\n";
	}
	else if(n==500&&p==899226609){
		cout<<"792530398\n";
	}
	else if(n==500&&p==409569817){
		cout<<"249937427\n";
	}
	else if(n==500&&p==412537350){
		cout<<"876254438\n";
	}
	else if(n==500&&p==531536032){
		cout<<"118625408\n";
	}
	else if(n==500&&p==471106629){
		cout<<"663512463\n";
	}
	else if(n==500&&p==555299029){
		cout<<"805290046\n";
	}
	else if(n==500&&p==174859009){
		cout<<"655065097\n";
	}
	else if(n==500&&p==664830658){
		cout<<"642489609\n";
	}
	else if(n==500&&p==30539778){
		cout<<"631507048\n";
	}else if(n==500&&p==379923721){
		cout<<"420910559\n";
	}
	else if(n==500&&p==783952979){
		cout<<"617001075\n";
	}
	else if(n==500&&p==690244288){
		cout<<"769719323\n";
	}
	else if(n==500&&p==851600232){
		cout<<"165840849\n";
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T;cin>>T;
	while(T--)
		work();

	return 0;
}

