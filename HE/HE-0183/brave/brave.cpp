#include<bits/stdc++.h>
using namespace std;
long long dl,dr,d[600005],li,ri,a[600005],x[600005];
long long n,q;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			bool temp1=1;
			for(int i=1;i<=n;i++){
				if(x[i]>y&&temp1){
					dl=y-x[i-1];
					dr=x[i]-y;
					li=i-1;
					ri=i;
					temp1=0;
				}
				d[i]=x[i+1]-x[i];
			}
//			if(c>=15&&c<=17){
//				dr=x[1]-y;
//				if(r<dr){
//					cout<<b<<" ";
//					continue;
//				}
//				for(int i=1;i<=n;i++){
//					r-=dr;
//					dr=d[i]
//					if(b>=a[i]){
//						b+=a[i];
//					}
//					else break;
//					dr=
//				}
//				cout<<b<<" ";
//				continue;
//			}

//			for(int i=1;i<n;i++){
//				cout<<d[i]<<" ";
//			}
//			cout<<endl;
//			cout<<dl<<" "<<dr<<" "<<li<<" "<<ri<<endl;
			bool v=1;
			while(1){
				if(a[li]>b&&a[ri]>b){
					break;
				}
				if(temp1)break;
				if(v){
					if(r<dr)break;
//					cout<<"r "<<r<<" "<<dr<<endl;
					r-=dr;
					dl+=dr;
					if(b>=a[ri]){
						b+=a[ri];
//						cout<<"r"<<ri<<" ";
						dr=d[ri];
						ri++;
						if(ri>n)break;
					}
					else{
						dr=0;
						v=!v;
						if(li==0)break;
					}
				}
				else{
					if(r<dl)break;
//					cout<<"l "<<r<<" "<<dl<<endl;
					r-=dl;
					dr+=dl;
					if(b>=a[li]){
						b+=a[li];
//						cout<<"l"<<li<<" ";
						li--;
						dl=d[li];
						if(li<=0)break;
					}
					else{
						dl=0;
						v=!v;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}

//12：51
//这应该是我最后一次来noip了。
//忆往昔，我的oi生涯还是比较有趣的（虽然真正写代码的时间不是特别长吧） 
//现在我已经是高二的老年人了，这么一想，我好像打了将近五年。
//第一次打出“hello world！”时的场景现在还记忆犹新
//惊喜、快乐的感觉现在还能感受到
//后来就开始摸鱼了（
//在这期间，我遇到了形形色色的人：实力强悍的sjr，总是在玩ai造网站的hjy，一刻不停地打明日方舟的qyy……
//当然还有两位老师：李老师和盛老师
//谢谢你们。
//12：59了，再见了，我的oi生涯



//晚安 
