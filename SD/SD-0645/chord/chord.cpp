#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    //chord
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    long long int c,t,a,b,x,f,lcyz;
    cin>>c>>t;
    while(t--){
    	cin>>a>>b;
    	if(b>a) swap(a,b);
		//x=-b+(a-b)/(t-1)
    	//����ζ����x����N*,������������A,C�����x�����Ǹ���,����a-2b; 
    	//Ҳ�����ǹ�ʽ˨���� 
    	f=a-b;
    	vector<int> zys,xva;//ZhiYinShu,x_value
    	zys.reserve(f);
    	xva.reserve(f);
    	//�������ˣ���һ��������vector<int> v(n)�ᵼ��ǰ����ֵΪ0�� 
    	//��һ����Ҫv.push_back("�����ҵ�һ�� ")
    	if(f==0){
    		cout<<a<<endl;
		} else if(a%b==0){
			cout<<a<<endl;
		} else{
			{/*zys.push_back(f);
			zys.push_back(1);
			int cnt=1; 
  		  	while(f%2==0){
  		  		f/=2;
  		  		zys.push_back(f);
  		  		//cout<<1;
  		  		if(f==1)break;
			}
  		  	for(int i=3;i<f;i+=2){
  		  		while(f%i==0){
  		  			f/=i;
  		  			zys.push_back(f);
  		  			//cout<<2;
  		  			if(f==1)break;
				}
			}*/}
			for(int k=1;k<=f;k++){ 
				if(f%(k)==0)zys.push_back(k);//zys�ø�����ys�� 
			}
			f=0;//fisTemp:(  ������������ôд�� 
			
			for(;f<zys.size();f++)//ϣ��.size()������� 
				if(zys[f]!=0){
					lcyz=-b+(a-b)/zys[f];//�ò�Ҷ�� (����) 
					//cout<<3;
					if(lcyz>0){
						xva.push_back(lcyz);
					}
			}
			if(xva.empty()==true){
				
				//ͨ���̳������޹�����
			long long int ysnb=1;
			long long int qp=a,ey=b,j;
//				cout<<zys.size()<<endl;
//				for(int k=0;k<zys.size();k++) {
//					cout<<"i am ";
//					j=xva[k];
//					if(qp%j==0 && ey%j==0){
//						qp/=j;ey/=j;ysnb*=j;
//						cout<<"working!";
//					} else{
//						cout<<"sleeping...";
//					}
//				}  
//				cout<<"biaoji "<<qp<<"  "<<ey<<"  "<<ysnb<<endl;
			while(qp%10==0&&ey%10==0){
				qp/=10;ey/=10;ysnb*=10;
			}
			while(qp%2==0&&ey%2==0){
				qp>>=1;ey>>=1;ysnb<<=1;
			}
//			for(int j=3;j*j<=ey;j+=2){
//				if(qp%j==0&&ey%j==0){
//					qp/=j;ey/=j;ysnb*=j;
//				}
//			}
			//cout<<1LL<<" "<<qp<<" "<<ey<<" "<<ysnb<<endl;
//			cout<<1LL*qp*ey*ysnb<<endl;
			//�ᳬʱ��
			for(int k=3;k*k<=qp;k+=2){ 
				if(ey%(k)==0){
					if(qp%k==0){
						ysnb*=k;
						ey/=k;
						qp/=k;
					}
				}
			}
			cout<<1LL*ey*qp*ysnb<<endl;
			//cout<<1LL*a*b<<endl;//yingjiyong
			 
			} else{
				sort(xva.begin(),xva.end());
				cout<<a+xva[0]<<endl;
		    }
		}
{		
//		for(int i=0;i<a;i++){
//			
//			cout<<zys[i]<<" "<<xva[i]<<endl;
//		}
//Ϊʲôһ���������ѧ��������ô��ʱ�� QAQ 
//save 
}
	}
	return 0;
}
