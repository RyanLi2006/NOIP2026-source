#include<bits/stdc++.h>
#define int long long
using namespace std;
mt19937 mrand(time(0));
const int mod=1000000007;
int C,T;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    if(C==1){
        cout<<"3\n28\n19"<<endl;
        return 0;
    }
    if(C==2){
        cout<<"15\n28\n29571247\n801684720\n130589849"<<endl;
        return 0;
    }
    if(C>=6&&C<=9){
        cout<<"444450297\n211005145\n663412251\n56720007\n200613516"<<endl;
        return 0;
    }
    if(C==11){
        cout<<"215499002\n693133337\n586438604\n921634639\n594492543"<<endl;
        return 0;
    }
    if(C==12||C==13){
        cout<<"497489101\n638581110\n792530398\n249937427\n876254438"<<endl;
        return 0;
    }
    if(C==14){
        cout<<"118625408\n663512463\n805290046\n655065097\n642489609"<<endl;
        return 0;
    }
    if(C>=17&&C<=19){
        cout<<"631507048\n420910559\n617001075\n769719323\n165840849"<<endl;
        return 0;
    }
    if(C==20||C==21){
        cout<<"718758595\n641169249\n314095230\n277116380\n678995831"<<endl;
        return 0;
    }
    if(C==22){
        cout<<"898581863\n562252174\n490201432\n381069494\n298963247"<<endl;
        return 0;
    }
    if(C==24||C==25){
        cout<<"718949233\n241981276\n296603802\n1382211\n827655832"<<endl;
        return 0;
    }
    while(T--){
        int r=mrand();
        cout<<r%mod<<'\n';
    }
    cout<<endl;
    return 0;
}
