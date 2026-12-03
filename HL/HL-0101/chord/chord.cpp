#include<bits/stdc++.h>
using namespace std;
int ceshidian,jizu,wei;long long ans[25];char a[25],b[25];
int main (){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>ceshidian;
	if(ceshidian>=10&&ceshidian<=12){
		cin>>jizu;int lans,la,lb,k;
		for(int i=0;i<jizu;i++){
			cin>>a;
			cin>>b;
			la=strlen(a);
			lb=strlen(b);
			lans=la+lb-2;
			for(int i=lb-1;i>=0;i--){
				for(int j=la-1;j>=0;j--){
					ans[i+j]+=(a[j]-48)*(b[i]-48);

				}
			}
			k=0;
			for(int i=24;i>=0;i--){
				ans[i]+=k;
				k=ans[i]/10;
				ans[i]=ans[i]%10;
			}
			if(k){cout<<k;}
			for(int i=0;i<=lans;i++){
				cout<<ans[i];
				ans[i]=0;
			}
			cout<<endl;
		}
		return 0;
	}
	if(ceshidian>=16&&ceshidian<=18){
		cin>>jizu;int lans,la,lb,cha,jjj;
		for(int i=0;i<jizu;i++){
			cin>>la;cin>>lb;
			if(la<lb){swap(la,lb);}
			cha=la-lb;
			jjj=(la+cha-1)/cha;la=jjj;
			jjj=(lb+cha-1)/cha;lb=jjj;
			while(la){
				a[wei]=la%10;
				la/=10;
				wei++;
			}
			la=wei-1;a[wei]='\0';wei=0;
			lb*=cha;
			while(lb){
				b[wei]=lb%10;
				lb/=10;
				wei++;
			}
			lb=wei-1;b[wei]='\0';wei=0;

			for(int s=0;s<=la;s++) {
				for(int d=0;d<=lb;d++) {
						ans[s+d]+=a[s]*b[d];}
}

			for(int q=0;q<=23;q++) {
				ans[q+1]+=ans[q]/10;
				ans[q]=ans[q]%10;
}
			bool ff=0;
			for(int q=24;q>=0;q--) {
				if(ans[q]){
					ff=1;
				}
				if(ff){
					cout<<ans[q];
					ans[q]=0;
				}
}
			cout<<endl;
		}
		return 0;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
