#include<iostream>
using namespace std;
long long a,b;
int c,T;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&T);
    for(int i=1;i<=T;i++){
        cin >> a >> b;
        if(a>b) swap(a,b);
        if(a==b){
            cout << a << endl;
        }else if(b-a==1){
            cout << a*b << endl;
        }else if(b%a==0){
            cout << b << endl;
        }else{
            long long qw=b-a;
            long long yu=qw/a;
            for(int j=yu;j>1;j--){
                if(qw%j==0){
                    qw/=j;
                    break;
                }
            }
            long long gh=a/qw;
            long long wq=b/qw;
            long long aa=a,bb=b;
            a=gh*qw+qw;
            b=wq*qw+qw;
            //cout << a << " " << b << "   ";
            if(b%a==0){
                cout << b << endl;
            }else{
                if(aa%(bb-aa)==0&&bb%(bb-aa)==0){
                    cout << aa/(bb-aa)*(bb/(bb-aa))*(bb-aa) << endl;
                }else{
                    cout << ((aa/(bb-aa)+1))*((bb/(bb-aa)+1))*(bb-aa) << endl;
                }

            }
        }
    }
}
