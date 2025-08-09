//#include <iostream>
//using namespace std;
//int main(){
//	cout<<"hello world!";
//	return 0;
//}


//#include <iostream>
//using namespace std;
//int main(){
//	int a;
//	int b;
//	cin>>a>>b;
//	cout<<"a="<<a;
//	cout<<"b="<<b;
//	return 0;
//}


//#include <iostream>
//using namespace std;
//int max(int x, int y){
//	int z;
//	if(x>y) z=x;
//	else z=y;
//	return z;
//	
//}
//
//
//int main(){
//	int a;
//	int b;
//	cin>>a>>b;
//	cout<<max(a,b);
//	
//	return 0;
//}


//#include <iostream>
//using namespace std;
//class Student{
//	private:
//		int num;
//		int score;
//	public:
//		void setdata(){
//			cin>>num;
//			cin>>score;
//		}
//		void display(){
//			cout<<"score ="<<score<<endl;
//			cout<<"num ="<<num<<endl;
//		}
//};
//Student stud1,stud2;
//int main(){
//	stud1.setdata();
//	stud2.setdata();
//	stud1.display();
//	stud2.display(); 
//	return 0;
//}

//#include <iostream>
//using namespace std;
//int main(){
//	string i,j;
//	i='A';
//	j='B';
//	cout<<i<<' '<<j<<endl;
//	return 0;
//}
//#include <iostream>
//using namespace std;
//int main(){
//	int i,j;
//	i='A';
//	j='B';
//	cout<<i<<'A'<<j<<endl;
//	
//	
//	return 0;
//}

//#include <iostream>
//using namespace std;
//int main(){
//	char c1,c2;
//	c1='a';
//	c2='b';
//	c1=c1-32;
//	cout<<c1;
//	return 0;
//} 



//#include <iostream>
//using namespace std;
//#define PRICE 30
//int main(){
//	int num,total;
//	num=20;
//	total=num*PRICE;
//	cout<<"total="<<total<<endl;
//	
//}



//#include <iostream>
//using namespace std;
//int main(){
//	int a=20;
//	cout<<hex<<a<<endl;
//	cout<<oct<<a<<endl; 
//	return 0;
//}

//#include <iostream>
//using namespace std;
//int main(){
//	char a,b,c;
//	a='A',b='B',c='C';
//	cout<<a<<b<<c<<endl; 
//	return 0;
//}

//#include <iostream>
//using namespace std;
//int main(){
//	char c;
//	c=getchar();
//	putchar(c+32);
//	return 0;
//}

//#include <iostream>
//using namespace std;
//int main(){
//	char c;
//	c=getchar();
//	putchar(c+32);
//	
//	return 0;
//} 


//#include <iostream>
//#include <cmath>
//using namespace std;
//int main(){
//	float a,b,c,x1,x2;
//	cout<<"please input a,b,c";
//	cin>>a;
//	cin>>b;
//	cin>>c;
//	x1=(-b+sqrt(b*b-4*a*c))/(2*a);
//	x2=(-b-sqrt(b*b-4*a*c))/(2*a);
//	cout<<"x1="<<x1;
//	cout<<"x2="<<x2;
//	return 0;
//}




//#include <iostream>
//using namespace std;
//int main(){
//	int score;
//	cout<<"score=?";
//	cin>>score;
//	string out;
//	if (score>=90){
//		out="优秀"; 
//	}else if (score>=80){
//		out="良好"; 
//	}else{
//		out="合格"; 
//	}
//	cout<<out;
//	return 0; 
//} 


//#include <iostream>
//using namespace std;
//int main(){
//	for (int i=0;i<10;i++)
//	cout<<i<<endl;
//}
//#include <iostream>
//using namespace std;
//int main(){
//	int i=0;
//	while(i<5){
//	cout<<i<<endl;
//	i++;
//	}
//	
//}



//#include <iostream>
//using namespace std;
//int main(){
//	int i=0;
//	do{
//		cout<<i<<endl;
//		i++;
//	} while(i<=5);
//	
//		
//}

//#include <iostream>
//using namespace std;
//int main(){
//	for(int i=0;i<10;i++){
//		if (i == 5)
//			continue;
//		cout<<i<<endl;
//	}
//	
//	return 0;
//}
//#include <iostream>
//using namespace std;
//int main(){
//	for(int i=0;i<10;i++){
//		if (i == 5)
//			break;
//		cout<<i<<endl;
//	}
//	
//	return 0;
//}

//#include <iostream>
//using namespace std;
//int main(){
//	int choice;
//	cin>>choice;
//	switch(choice){
//		case 1:
//			cout<<1;
//			break;
//		case2:
//			cout<<2;
//			break;
//		default:
//			cout<<"not1,not2";
//	}
//	return 0;	
//	}
//


	
//#include <iostream>
//using namespace std;
//int main(){
//	int year;
//	cin>>year;
//	if((year%4==0 && year%100!=0)||year%400==0){
//		cout<<"是闰年"; 
//	}
//	return 0;
//}
//

//#include <iostream>
//#include <iomanip>
//using namespace std;
//int main(){
//	for (int i =1;i<=10;i++){
//		cout<<setw(12)<<(i);
//		if (i%4==0)
//		cout<<"\n";
//	}
//	return 0;
//}

 
//#include <iostream>
//#include <algorithm>
//#include <vector>
//#include <iomanip>
//using namespace std;
//int main(){
//	vector<int> v={5,23,124,12,4,12};
//	sort(v.begin(),v.end());
//	for (int i = 0;i<v.size();i++){
//		cout<<setw(8)<<v[i];
//	} 
//}

//#include <iostream>
//#include <algorithm>
//#include <vector>
//#include <iomanip>
//using namespace std;
//int main(){
//	vector<int> v={213,345,34424534,645,7,567,658,6778,6,5,78877,75,67};
//	sort(v.begin(),v.end(),greater<int>());
//	v.push_back(20);
//	
//	for (int i=0;i<v.size();i++){
//		cout<<setw(8)<<v[i];
//	}
//	
//}


//#include <iostream>
//#include <iomanip>
//#include <vector>
//#include <algorithm>
//using namespace std;
//int main(){
//	vector<int> v={2,232143,234,2,2,213,56,7};
//	sort(v.begin(),v.end());
//	for(int i=0;i<v.size();i++){
//		cout<<setw(12)<<v[i];
//	} 
//}
//#include <iostream>
//#include <algorithm>
//#include <iomanip>
//#include <algorithm>
//using namespace std;
//int main(){
//	vector<float> times={234,23,4,23,42,35,23,34,342};
//	sort(times.begin(),times.end()-1);
//	for (int i =0;i<times.size();i++){
//		cout<<setw(18)<<fixed<<setprecision(8)<<times[i];
//		if ((i+1)%5==0) cout<<'\n'; 
//	}
//	return 0;
//}
//#include<iostream>
//#include<algorithm>
//#include<vector>
//#include<iomanip>
//using namespace std;
//int main(){
//	vector<int> t={456,45,7,4,65,46,54,6745,75,456,};
//	sort(t.begin(),t.end(),greater<int>());
//	for (int i=0;i<t.size();i++){
//		cout<<setw(12)<<t[i];
//		if ((i+1)%5==0) cout<<'\n';
//	}
//	return 0;
//}

//#include <vector>
//#include <iostream>
//using namespace std; 
//int main(){
//	vector<int> t={32,54,34,231,463,45345,54};
//	t.push_back(0);
//	for (int i=0;i<t.size();i++){
//		cout<<t[i]<<'\n';
//		 
//	}
//}

//#include <iostream>
//#include <vector>
//#include <cmath>
//#include <iomanip>
//using namespace std;
//bool isprime(int n){
//	bool prime=true;
//	for (int i=2;i<n;i++){
//		if (n%i==0) prime=false;
//	}
//	return prime;
//}
//int main(){
//	vector<int> primenum={};
//	int start=100;
//	int end=200;
//	for (int i=start;i<=end;i++){
//		if (isprime(i)) primenum.push_back(i);
//	}
//	for (int i=0;i<primenum.size();i++){
//		cout<<setw(8)<<primenum[i];
//		if((i+1)%3==0) cout<<'\n';
//	}
//	
//	return 0;
//}
//
//#include <iostream>
//using namespace std;
//#include <vector>
//#include <algorithm>
//#include <iomanip>
//#include <cmath>
//
//bool isprime(int n){
//	bool isprime = true;
//	for (int i=2;i<=pow(n,0.5);i++){
//		if (n%i==0){
//			isprime=false;
//		}
//	}
//	return isprime;
//}
//
//int main(){
//	vector<int> primenum={};
//	for (int i=2;i<200;i++){
//		if (isprime(i)){
//			primenum.push_back(i);
//		}
//	}
//	for (int i=0;i<primenum.size();i++){
//		cout<<primenum[i]<<endl;
//	}
//	return 0;
//}

//#include<iostream>
//using namespace std;
//int main(){
//	char c;
//	while((c=getchar())!='\n'){
//		if ((c>='a' && c<='z')||(c>='A'&&c<='Z'))
//			c=c+4;
//			if(c>='z'||(c>='z'&&c<'z'+4))
//				c=c-26;
//		cout<<c;
//	}
//}

//#include <iostream>
//using namespace std;
//int main(){
//	char c;
//	while ((c=getchar())!='\n'){
//		if ((c>='a'&&c<='z') ||(c>='A' && c<='Z') ){
//			c=c+4;
//			if((c>='Z'&&c<='Z'+4)||( c>='z')){
//				c=c-26;
//			}
//		}
//		putchar(c);
//	}
//	return 0;
//}


//#include <iostream>
//using namespace std;
//int max(int a,int b){
//	int z;
//	if (a>b) z=a;
//	else z=b; 
//	return z;
//}
//
//int main(){
//	int a;
//	int b;
//	cout<<"please input 2 integers";
//	cin>>a>>b;
//	cout<<"max="<<max(a,b);
//	
//	return 0;
//}


//#include <vector>
//#include <iostream>
//using namespace std;
//int findmax(int a,int b,int c,int d);
//
//int main(){
//	cout<<"please input four integer";
//	int a,b,c,d;
//	cin>>a>>b>>c>>d;
//	cout<<"max="<<findmax(a,b,c,d);
//	return 0;
//}
//
//int findmax(int a,int b,int c,int d){
//	vector<int> v={a,b,c,d};
//	int maxnum;
//	maxnum=v[0];
//	for (int i=0;i<v.size();i++){
//		if (v[i]>maxnum) maxnum=v[i];
//	}
//	return maxnum;
//}


//#include <iostream>
//using namespace std;
//
//int age(int n);
//
//int main(){
//	cout<<"please input the number";
//	int num;
//	cin>>num;
//	cout<<age(num); 
//	return 0;
//}
//
//int age(int n){
//	int agenow;
//	if (n==1) agenow=10;
//	else agenow=age(n-1)+2;	
//	return agenow;
//}



//#include <iostream>
//using namespace std;
//template<typename T>
//T max(T a, T b,T c){
//	
//	if (b>a) a=b;
//	if (c>a) a=c;
//	return a;
//	
//} 
//
//int main(){
//	int a=100;
//	int b=20;
//	int c=30;
//	cout<<"max="<<max(a,b,c);
//}


//#include <iostream>
//#include <iomanip>
//using namespace std;
//int main(){
//	int arr[10];
//	for (int i=0;i<10;i++){
//		arr[i]=i;
//	}
//	for (int i=0;i<10;i++){
//		cout<<setw(8)<<"arr["<<i<<"]="<<setw(8)<<arr[i];
//	}
//}



//#include <iostream>
//#include <iomanip>
//using namespace std;
//int main(){
//	int a[10]={3,5,9,11,33,6,-9,-76,100,123};
//	for(int i=0;i<10;i++){
//		for(int j=0;j<10-i;j++){
//			if (a[j]>a[j+1]) {
//			
//				int x=a[j]; 
//				a[j]=a[j+1]; 
//				a[j+1]=x;
//				}
//		}
//	}
//	for (int i=0;i<10;i++){
//		cout<<setw(8)<<a[i];
//	}
//	return 0;
//}

//#include <iostream>
//#include <iomanip>
//using namespace std;
//int main(){
//	int a[2][3]={1,2,3,4,5,6};
//	int b[3][2];
//	for (int i=0;i<sizeof(a)/sizeof(a[0]);i++){
//		for(int j=0;j<sizeof(a[0])/sizeof(a[0][0]);j++){
//			b[j][i]=a[i][j];
//		}
//	}
//	for (int i=0;i<sizeof(a)/sizeof(a[0]);i++){
//		for(int j=0;j<sizeof(a[0])/sizeof(a[0][0]);j++){
//			cout<<"a["<<i<<"]["<<j<<"]="<<setw(8)<<a[i][j];
//		}
//		cout<<endl;
//	}
//	for (int i=0;i<sizeof(b)/sizeof(b[0]);i++){
//		for(int j=0;j<sizeof(b[0])/sizeof(b[0][0]);j++){
//			cout<<"b["<<i<<"]["<<j<<"]="<<setw(8)<<b[i][j];
//		}
//		cout<<endl;
//	}
//	
//	
//	return 0;
//}



//#include <iostream>
//#include <iomanip>
//using namespace std;
//void select_sort(int arr[],int n);
//
//int main(){
//	
//	int arr[5]={234,24,34,4,23};
//	select_sort(arr,5);
//	for (int i=0;i<5;i++){
//		cout<<arr[i]<<endl;
//	}
//} 
//
//void select_sort(int arr[], int n){
//	for (int i=0;i<n;i++){
//		for(int j=i+1;j<n;j++){
//			if (arr[j]<arr[i]){
//				int k;
//				k=arr[i];
//				arr[i]=arr[j];
//				arr[j]=k;
//			}
//		}
//	}
//}


//#include<string>
//#include<iostream>
//using namespace std;
//int main(){
//	string string1,string2,string3,temp;
//	cin>>string1>>string2>>string3;
//	if(string1>string2){
//		temp=string1;
//		string1=string2;
//		string2=temp;
//	}
//	if(string1>string3){
//		temp=string1;
//		string1=string3;
//		string3=temp;
//	}
//	if(string2>string3){
//		temp=string2;
//		string2=string3;
//		string3=temp;
//	}
//	cout<<string1<<endl;
//	cout<<string2<<endl;
//	cout<<string3<<endl;
//	
//	
//	}

//#include <iostream>
//using namespace std;
//int main(){
//	int a,b;
//	int *pointer_1, *pointer_2;
//	a=100,b=10;
//	pointer_1=&a;
//	pointer_2=&b;
//	cout<<a<<'\t'<<b<<endl;
//	cout<<*pointer_1<<'\t'<<*pointer_2<<endl;
//}




#include <iostream>


//#include<iostream>
//using namespace std;
//int main(){
//	int *p1,*p2,*p,x,y;
//	x=1;
//	y=2;
//	p1=&x;
//	p2=&y;
//	p=p1;
//	p1=p2;
//	p2=p;
//	cout<<*p2;
//}

//#include<iostream>
//using namespace std;
//int main(){
//	void swap(int *p1,int *p2);
//	int *p1,*p2,x,y;
//	x=1;
//	y=2;
//	p1=&x;
//	p2=&y;
//	swap(p1,p2);
//	cout<<*p1;
//} 
//
//void swap(int *p1, int *p2){
//	int temp;
//	temp=*p1;
//	*p1=*p2;
//	*p2=temp;
//}

//#include <iostream>
//using namespace std;
//int main(){
//	int a[10]={213,21323,4,234,23,423,23,4,32,4};
//	
//	for(int *p=a;p<(a+10);p++){
//		cout<<*p<<endl;
//		
//	}
//	
//	return 0;
//}

//#include <iostream>
//using namespace std;
//int main(){
//	int a[10]={234,324,65,35,66,6,7,436547,34,2};
//	int *p=a;
//	for(;p<(a+10);p++){
//		cout<<*(p)<<endl;
//	}
//	return 0;
//}


//#include<iostream>
//using namespace std;
//int main(){
//	char str[]="i love china";
//	cout<<str<<endl;
//	return 0;
//}



//#include <iostream>
//using namespace std;
//int main(){
//	const char* str="i love china";
//	cout<<str;
//	return 0;
//}




//#include <iostream>
//using namespace std;
//int main(){
//	char str[]="ilovechina";
//	str[2]='a';
//	cout<<str;
//	return 0;
//}


//#include <iostream>
//using namespace std;
//int main(){
//	int x=5;
//	int& ref=x;
//	ref=10;
//	cout<<x;
//	
//}


//#include <iostream>
//using namespace std;
//struct Date{
//	int month;
//	int day;
//	int year;
//
//};
//struct Student{
//	int num;
//	char name[20];
//	char sex;
//	Date birthday;
//	float score;
//};
//
//Student Student1,Student2={2,"sb",'M',9,20,2000,100};
//
//int main(){
//	Student1=Student2;
//	cout<<Student1.birthday.month;
//	return 0;
//} 



//#include <iostream>
//#include <string>
//using namespace std;
//int main(){
//	struct Student{
//		int num;
//		string name;
//		char sex;
//		float score;
//	};
//	Student student1={2,"Tim",'A',100};
//	Student *p=&student1;
//	cout<<student1.num<<student1.name<<student1.sex<<student1.score;
//	cout<<(*p).num<<(*p).name<<(*p).sex<<(*p).score;
//	return 0;
//}



//#include <iostream>
//using namespace std;
//struct Student{
//	int num;
//	float score;
//	Student* next;
//};
//int main(){
//	Student a,b,c;
//	a={10,20,nullptr};
//	b={100,200,nullptr};
//	c={1000,2000,nullptr};
//	Student *head=&a;
//	a.next=&b;
//	b.next=&c;
//	Student* p=head;
//	while(p){
//		cout<<(*p).num<<'\t'<<(*p).score;
//		p=(*p).next;
//	}
//	return 0;
//	
//}

//#include <iostream>
//using namespace std;
//struct Student{
//	int num;
//	Student *pnext;
//};
//int main(){
//	Student stud1={2,nullptr};
//	Student stud2={20,nullptr};
//	Student stud3={200,nullptr};
//	stud1.pnext=&stud2;
//	stud2.pnext=&stud3;
//	Student*head=&stud1;
//	Student*p=head;
//	while(p){
//		cout<<(*p).num<<endl;
//		p=(*p).pnext;
//	}
//	return 0;
//}


//#include <iostream>
//
//using namespace std;
//int main(){
//	int a=021;
//	int b=0x21;
//	int c=21;
//	cout<<oct<<a<<endl;
//	cout<<hex<<b<<endl;
//	cout<<dec<<c<<endl;
//}




//#include <iostream>
//using namespace std;
//enum Direction{UP,DOWN,LEFT,RIGHT};
//int main(){
//	Direction d=UP;
//	if(d==UP){
//		cout<<"UP!"; 
//	}
//	return 0;
//}




//#include <iostream>
//using namespace std;
//int main(){
//	int *p1,*p2,x,y;
//	x=1;
//	y=2;
//	
//	p1=&x;
//	p2=&y;
//	
//	cout<<"before change"<<endl;
//	cout<<"x="<<x<<endl;
//	cout<<"x=(using pointer)"<<*p1<<endl;
//	cout<<"y="<<y<<endl;
//	cout<<"y=(using pointer)"<<*p2<<endl;
//	cout<<"x address"<<&x<<endl;
//	cout<<"x address(using pointer)"<<p1<<endl;
//	cout<<"y address"<<&y<<endl;
//	cout<<"y address(using pointer)"<<p2<<endl;
//	
//	int*p;
//	p=p1;
//	p1=p2;
//	p2=p;
//	
//	
//	cout<<"x="<<x<<endl;
//	cout<<"x=(using pointer)"<<*p1<<endl;
//	cout<<"y="<<y<<endl;
//	cout<<"y=(using pointer)"<<*p2<<endl;
//	cout<<"x address"<<&x<<endl;
//	cout<<"x address(using pointer)"<<p1<<endl;
//	cout<<"y address"<<&y<<endl;
//	cout<<"y address(using pointer)"<<p2<<endl;
//	
//	return 0;
//}


//#include <iostream>
//using namespace std;
//enum color{blue,red};
//
//int main(){
//	color colors[]={blue,red};
//	for (color c:colors){
//		switch(c){
//			case blue:
//				cout<<"blue"<<endl;
//				break;
//			case red:
//				cout<<"red"<<endl; 
//				break;
//		}
//	}
//	return 0;
//}
//
//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//int main(){
//	vector<int> v={5,2,9};
//	v.push_back(1);
//	v.pop_back();
//	sort(v.begin(),v.end());
//	reverse(v.begin(),v.end());
//	for (int x:v)cout<<x<<" ";
//	v.clear();
//	for (int x:v)cout<<x<<" "; 
//	return 0;
//}
//

//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//int main(){
//	vector<int> vec={1,3,5,7};
//	int val=3;
//	auto it=find(vec.begin(),vec.end(),val);
//	if(it != vec.end()){
//		cout<<val<<"存在，位置是"<<distance(vec.begin(),it); 
//	} 	
//	return 0;
//}

//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	vector<int> v={213,23,432,23,1};
//	auto it = find(v.begin(),v.end(),23);
//	cout<<distance(v.begin(),it);
//	return 0;
//}

//#include <iostream>
//#include <list>
//using namespace std;
//int main(){
//	list<int> lst={3,2,2,1};
//	lst.push_front(4);
//	lst.sort();
//	lst.unique();
//	for (int x:lst) cout<<x<<" ";
//}

//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	vector<int> v={1234,432,342,342,34,24,32};
//	cout<<"原始vector:"<<endl;
//	for(int x:v){
//		cout<<setw(8)<<x;
//	}
//	cout<<endl;
//	sort(v.begin(),v.end());
//	cout<<"sort之后："<<endl; 
//	for(int x:v){
//		cout<<setw(8)<<x;
//	}
//	cout<<endl;
//	auto new_end=unique(v.begin(),v.end());
//	cout<<"unique之后："<<endl; 
//	for(int x:v){
//		cout<<setw(8)<<x;
//	}
//	cout<<endl;
//	v.erase(new_end,v.end());
//	cout<<"erase 后"<<endl; 
//	for(int x:v){
//		cout<<setw(8)<<x;
//	}
//	cout<<endl;
//	return 0;
//}

//#include <iostream>
//#include <stack>
//using namespace std;
//int main(){
//	stack<int> st;
//	st.push(10);
//	st.push(20);
//	st.push(30);
//	cout<<st.top()<<endl;
//	st.pop();
//	cout<<st.top()<<endl;
//	cout<<st.empty()<<endl;
//	cout<<st.size()<<endl;
//}


//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	stack<int> stk;
//	stk.push(10);
//	stk.push(20);
//	stk.push(30);
//	cout<<"栈的头部"<<stk.top()<<endl;
//	cout<<"栈的大小"<<stk.size()<<endl;
//	stk.pop();
//	cout<<"栈的头部"<<stk.top()<<endl;
//	cout<<"栈的大小"<<stk.size()<<endl;
//	return 0;
//}


//#include <iostream>
//#include <queue>
//using namespace std;
//int main(){
//	queue<int> q;
//	q.push(100);
//	q.push(200);
//	cout<<q.front()<<" "<<q.back()<<endl;
//	q.pop();
//	cout<<q.front()<<endl;
//	cout<<q.size()<<endl;
//	cout<<q.empty();	
//} 


//
//#include <iostream>
//using namespace std;
//#include <algorithm>
//#include <list>
//int main(){
//	list<int> lst={1,2,4};
//	auto it=lst.begin();
//	advance(it,2);
//	lst.insert(it,3);
//	for(int x:lst)cout<<x<<endl;
//	return 0;
//}


//
//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	vector<int> v={324,312,2314,23,2,2314,132,12};
//	auto it=find(v.begin(),v.end(),2);
//	if(it==v.end()){
//		cout<<"没有："<<endl; 
//	}
//	cout<<"位置在"<<distance(v.begin(),it)<<endl; 
//	return 0;
//} 







//#include <iostream>
//#include <algorithm>
//#include <list>
//using namespace std;
//int main(){
//	list<int> lst={1,2,3,4};
//	auto it =find(lst.begin(),lst.end(),2);
//	if(it!=lst.end()){
//		cout<<"找到了，位置是在"<<*it<<endl; 
//	}
//	return 0;
//}

//#include <iostream>
//#include <vector>
//#include <list>
//#include <vector>
//#include <numeric>
//using namespace std;
//int main(){
//	vector<int> v={1,2,3,4,5};
//	list<int> l={10,20,30};
//	int sum_v=accumulate(v.begin(),v.end(),0);
//	int sum_l=accumulate(v.begin(),v.end(),0);
//	cout<<sum_v<<endl;
//	cout<<sum_l<<endl;
//	return 0;
//}

//#include <iostream>
//#include <map>
//using namespace std;
//
//int main(){
//	map<string,int>myDict;
//	myDict["apple"]=3;
//	myDict["Banana"]=5;
//	cout<<myDict["apple"]<<endl;
//	for(auto& pair:myDict){
//		cout<<pair.first<<": "<<pair.second<<endl; 
//	} 
//	return 0;
//}

//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	unordered_map<int,int> a;
//	a[0]=2;
//	a[2]=3;
//	a[7]=5;
//	for(auto b:a){
//		cout<<b.first<<":"<<b.second<<endl;
//	}
//	return 0;
//} 



//#include <iostream>
//#include <map>
//using namespace std;
//int main(){
//	map<string,int>myDict;
//	myDict["apple"]=3;
//	myDict["banana"]=5;
//	cout<<myDict["apple"]<<endl;
//	for(auto pair :myDict){
//		cout<<pair.first<<": "<<pair.second<<endl;
//		
//	}
//}
//#include <unordered_map>
//#include <iostream>
//using namespace std;
//int main(){
//	unordered_map<int,string> m;
//	m[2]="apple";
//	m[1]="banana";
//	m[3]="cherry";
//	for(auto &pair : m){
//		cout<<pair.first<<": "<<pair.second<<endl;
//	}
//	return 0;
//}

//#include <iostream>
//using namespace std;
//int main(){
//	int a=1;
//	int b=2;
//	
//	auto add=[](int a,int b)->int{return a+b;};
//	cout<<add(a,b)<<endl;
//	
//	return 0;
//} 
//#include <iostream>
//using namespace std;
//int main(){
//	int a=3;
//	int b=4;
//	auto add=[a,b]()->int{return a+b;};
//	cout<<add();
//	return 0;
//}

//#include <iostream>
//using namespace std;
//int main(){
//	int counter = 0;
//	auto increment=[&counter]()->void{counter++;};
//	increment();
//	increment();
//	cout<<counter;
//	
//	return 0;
//}


//#include <iostream>
//using namespace std;
//int main(){
//	auto max=[](int a,int b){
//		return a>b?a:b;
//	};
//	cout<<"max(5,7=)"<<max(5,7)<<endl;
//	return 0;
//}
//
//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//int main(){
//	vector<int> v={3,1,4,1,5,9};
//	sort(v.begin(),v.end(),[](int a,int b){return a>b;
//	});
////	sort(v.begin(),v.end());
//	for(int x:v){
//		cout<<x<<" "; 
//	}
//}


//#include <iostream>
//#include <cmath>
//using namespace std;
//int main(){
//	short s=10;
//	int i=-1000;
//	long l=100000;
//	float f=230.47;
//	double d=200.374;
//	
//	cout<<"sin(d):"<<sin(d)<<endl;
//	cout<<"abs(i):"<<abs(i)<<endl;
//	cout<<"floor(d):"<<floor(d)<<endl;
//	cout<<"sqrt(f):"<<sqrt(f)<<endl;
//	cout<<"pow(d,2):"<<pow(d,2)<<endl;
//	
//	return 0;
//}


//#include <iostream>
//#include <cstdlib>
//#include <ctime>
//
//using namespace std;
//int main(){
//	int i,j;
//	srand((unsigned)time(NULL));
//	for(int i=0;i<10;i++){
//		j=rand()%20+5;
//		cout<<"随机数："<<j<<endl;
//	}
//	return 0;
//}

//#include <iostream>
//#include <ctime>
//#include <cstdlib>
//#include <vector>
//#include <algorithm>
//using namespace std;
//int main(){
//	
//	srand((unsigned)time(NULL));
//	vector<int> t={};
//	for(int j=0;j<10;j++){
//		int  i =rand();
//		t.push_back(i%10);
//	}
//	for(int x:t){
//		cout<<x<<endl;
//	}
//	return 0;
//} 




//#include <cmath>
//#include <iostream>
//#include <cstring>
//using namespace std;
//
//int main(){
//	char str1[13]="runoob";
//	char str2[13]="google";
//	char str3[13];
//	int len;
//	strcpy(str3,str1);
//	cout<<"strcpy(str3,str1)"<<str3<<endl; 
//	strcat(str1,str2);
//	cout<<"strcat(str1,str2)"<<str1<<endl;
//	cout<<str2<<endl;
//	cout<<strlen(str1);
//	
//}




//#include <iostream>
//#include <string>
//using namespace std;
//int main(){
//	string str1="runoob";
//	string str2="google";
//	string str3;
//	int len;
//	str3=str1;
//	cout<<"str3"<<str3<<endl;
//	
//	str3=str1+str2;
//	cout<<"str3"<<str3<<endl;
//	
//	len=str3.size();
//	cout<<len<<endl;
//	
//	
//	
//	return 0;
//	
//}


//#include <iostream>
//
//using namespace std;
//
//int main(){
//	
//	int var1;
//	char var2[10];
//	
//	cout<<"var1变量的地址：";
//	cout<<&var1<<endl;
//	
//	cout<<"var2变量的地址：";
//	cout<<&var2<<endl; 
//	
//	
//	return 0;
//}
//

////指向数组的指针 
//#include <iostream>
//using namespace std;
//int main(){
//	double runoobArray[5]={1000.0,2.0,3.4,17.0,50.0};
//	double *p;
//	p=runoobArray;
//	cout<<"使用指针的数组值："<<endl;
//	for(int i=0;i<5;i++){
//		cout<<"*(p+"<<i<<"i)";
//		cout<<*(p+i)<<endl;
//	} 
//	cout<<"使用runoobArray作为地址的数组值："<<endl;
//	for(int i=0;i<5;i++){
//		cout<<"*(runoobArray+"<<i<<"):";
//		cout<<*(runoobArray+i)<<endl;
//	} 
//	return 0;
//	
//} 

/*从函数返回数组，C++不孕返回完整的数组作为函数的参数，
但是可以通过指定不带索引的数组名 
返回指向数组的指针 
*/ 

//#include <iostream>
//using namespace std;
//int *myarray(){
//	static int myarray[2]={2,3};
//	return myarray;	 
//}
//
//
//int main(){
//	int* arr=myarray();
//	cout<<arr[0];
//	
//}

//#include <iostream>
//using namespace std;
//int main(){
//	
//	int*ptr=NULL;
//	cout<<"ptr的值是"<<ptr;
//	return 0; 
//}

//#include <iostream>
//using namespace std;
//int main(){
//	int arr[]={10,20,30,40,50};
//	int *ptr=&arr[1];
//	cout<<"当前指针指向的元素："<<*ptr;
//	ptr++;
//	cout<<"递增指针后指向的元素："<<*ptr; 
//	return 0;
//}

//#include <iostream>
//using namespace std;
//int main(){
//	int a=10;
//	int b=20;
//	int* ptr1=&a;
//	int* ptr2=&a;
//	int* ptr3=&b;
//	
//	if(ptr1==ptr2){
//		cout<<"ptr1和ptr2指向相同的位置"<<endl; 
//	}else{
//		cout<<"ptr1和ptr2指向不同的位置"<<endl; 
//	}
//	
//	if(ptr1!=ptr3){
//		cout<<"ptr1和ptr3指向不同的位置"<<endl; 
//	}else{
//		cout<<"ptr1和ptr3指向相同的位置"<<endl; 
//	}
//
//	return 0;
//}

//#include <iostream>
//using namespace std;
//int main(){
//	int arr[]={10,20,30,40,50};
//	int*ptr1=&arr[1];
//	int*ptr2=&arr[3];
//	if(ptr1<ptr2){
//		cout<<"pt1指向的元素在ptr2之前"; 
//	}else{
//		cout<<"pt1指向的元素在ptr2之后"; 
//	}
//	
//	return 0;
//}

//#include <iostream>
//using namespace std;
//const int MAX=3;
//
//int main(){
//	int var[MAX]={10,100,200};
//	int *ptr=var;
//	for(int i=0;i<MAX;i++){
//		cout<<*(ptr+i)<<endl;
//	}
//}


//#include <iostream>
//using namespace std;
//const int MAX=3;
//int main(){
//	int var[MAX]={1,2,3};
//	int *ptr[MAX];
//	for(int i=0;i<MAX;i++){
//		ptr[i]=&var[i]; 
//	}
//	for(int i=0;i<MAX;i++){
//		cout<<*(ptr[i])<<endl;
//	} 
//	return 0;
//} 

//#include <iostream>
//using namespace std;
//const int MAX=4;
//int main(){
//	const char *names[MAX]={"Zara Ali","Hina Ali","Nuha Ali","Sara Ali"};
//	for(int i=0;i<MAX;i++){
//		cout<<names[i]<<endl;
//	}
//	
//	return 0;
//}

////指向指针的指针 
//#include <iostream>
//using namespace std;
//int main(){
//	int var=20;
//	int*p;
//	int**pp;
//	p=&var;
//	pp=&p;
//	cout<<var<<endl;
//	cout<<*p<<endl;
//	cout<<**pp<<endl; 
//	return 0;
//}
//
//

////生成5个0-8的随机数
//#include<iostream>
//#include<ctime>
//#include<cstdlib>
//#include<vector>
//using namespace std;
//int main(){
//	srand((unsigned)time(NULL));
//	vector<int>randoms ={};
//	for(int i=0;i<5;i++){
//		randoms.push_back(rand()%9);
//	}
//	for(int x:randoms){
//		cout<<x<<endl;
//		
//	}
//	return 0;
//} 

//生成8个0-100的随机数

//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	srand((unsigned)time(NULL));
//	vector<int> v;
//	for(int i=0;i<=8;i++){
//		v.push_back((i%100));
//	}
//	for(int i=0;i<=8;i++){
//		cout<<setw(8)<<i;
//		if((i+1)%4==0){
//			cout<<endl;
//		}
//	}
//	return 0;
//} 

//#include <iostream>
//#include <ctime>
//using namespace std;
//void getSeconds(unsigned long*par){
//	*par=time(NULL);
//	return;
//}
//int main(){
//	unsigned long sec;
//	getSeconds(&sec);
//	cout<<"number of seconds:"<<sec<<endl; 
//	return 0;
//}
// 

 


//#include <iostream>
//#include <ctime>
//#include <cstdlib>
//using namespace std;
//void getSecond(unsigned long *par){
//	*par=time(NULL);
//}
//
//int main(){
//	unsigned long sec;
//	getSecond(&sec);
//	cout<<sec<<endl;
//	
//	
//	return 0;
//}
//#include <iostream>
//double getaverage(double *arr,int n){
//	int ans=0;
//	for(int i=0;i<n;i++){
//		ans=ans+arr[i];
//	}
//	return double(ans)/n;
//}
//
//int main(){
//	double arr[2]={1,2};
//	std::cout<<getaverage(arr,2);
//	return 0;
//}

//#include <iostream>
//#include <ctime>
//#include <cstdlib>
//using namespace std;
//
//int *returnrandom(){
//	srand((unsigned)time(NULL));
//	static int arr[10];
//	
//	for(int i=0;i<10;i++){
//		arr[i]=rand();
//	}
//	return arr;
//}
//
//int main(){
//	int *p=returnrandom();
//	for(int i=0;i<10;i++){
//		cout<<*(p+i)<<endl;
//	}
//	return 0;
//}
//#include <iostream>
//using namespace std;
//int main(){
//	int i;
//	double d;
//	
//	int&r=i;
//	double&s=d;
//	
//	i=5;
//	cout<<i;
//	cout<<r;
//	
//	d=3;
//	cout<<d;
//	cout<<s;
//	
//	return 0;
//}
//#include <iostream>
//using namespace std;
//void swap(int &a,int &b){
//	int temp;
//	temp=a;
//	a=b;
//	b=temp;
//}
//
//int main(){
//	int a=100;
//	int b=200;
//	
//	swap(a,b);
//	cout<<a<<endl;
//	cout<<b<<endl;
//	return 0;
//}


//#include <iostream>
//using namespace std;
//
//double vals[]={10.1,12.6,33.1,24.1,50.0};
//double& setValues(int i){
//	double&ref =vals[i];
//	return ref;
//}
//int main(){
//	for(double val:vals){
//		cout<<val<<endl;
//	}
//	setValues(2)=1;
//	for(double val:vals){
//		cout<<val<<endl;
//	}
//}

//#include <iostream>
//using namespace std;
//
//int& getStaticRef(){
//	static int num=5;
//	return num;
//}
//
//int main(){
//	int& a=getStaticRef();
//	cout<<a;
//	a=2;
//	cout<<getStaticRef();
//	return 0;
//}
//
//#include <iostream>
//using namespace std;
//int main(){
//	char str[]="Unable to read...";
//	cerr<<"Error message:"<<str<<endl;
//	return 0;
//}


//#include <iostream>
//using namespace std;
//int main(){
//	char str[]="Unable to read";
//	clog<<"Error Message"<<str<<endl;
//	return 0;
//}

//#include <iostream>
//#include <cstring>
//using namespace std;
//
//struct Books{
//	char title[50];
//	char author[50];
//	char subject[100];
//	int book_id;
//	
//	void display(){
//		cout<<title<<endl;
//		cout<<author<<endl;
//		cout<<subject<<endl;
//		cout<<book_id<<endl;
//	}
//};
//
//int main(){
//	Books book1;
//	Books book2;
//	
//	strcpy(book1.title,"happy");
//	strcpy(book1.author,"mark");
//	strcpy(book1.subject,"science");
//	char* s;
//	s=strcat(book1.title,book1.author);
//	cout<<s<<endl;
//	book1.display();
//	
//	return 0;
//}

//创建一个每个整数都是10的容量为5的vector
//#include <iostream>
//using namespace std;
//#include <vector>
//int main(){
//	vector<int> x(5,10);
//	for(int c:x){
//		cout<<c<<endl; 
//	}
//	x.erase(x.begin()+4);
//	for(int c:x){
//		cout<<c<<endl;
//	}
//	return 0;
//} 
//
//#include <iostream>
//using namespace std;
// 
//class Person{
// 	private:
// 		string name;
// 		int age;
// 	public:
// 		Person(string name,int age):name(name),age(age){}
// 		void printInfor(){
// 			cout<<name<<age<<endl;
//		 }
//};
//
//int main(){
//	Person p("Rick",20);
//	p.printInfor();
//	return 0;
//}


//#include <iostream>
//using namespace std;
//#include <unordered_map>
//int main(){
//	unordered_map<string,int> hashTable;
//	hashTable["apple"]=10;
//	cout<<hashTable["apple"];
//	return 0;
//}





//#include <iostream>
//using namespace std;
//#include <unordered_map>
//int main(){
//	unordered_map<string,int> hashTable;
//	hashTable["apple"]=10;
//	cout<<hashTable["apple"];
//	return 0;
//}

//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//int main(){
//	vector<int> v={34,2,456,5,4,6,234,45,7,465,45,6,4,-123,-3454,-34};
//	sort(v.begin(),v.end());
//	int n= v.size();
//	int product1=v[n-1]*v[n-2]*v[n-3];
//	int product2=v[0]*v[1]*v[2];
//	cout<<max(product1,product2);
//	return 0;
//}


////万能头
//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	cout<<"hello world";
//	return 0;
//}

////北师大逆天夏令营输入输出
//#include <bits/stdc++.h>
//using namespace std;
//
//int main(){
//	int m,n;
//	cin>>m>>n;
//	vector<int> v;
//	cin.ignore();
//	string line;
//	getline(cin,line);
//	int nums;
//	stringstream ss(line);
//	while(ss>>nums){
//		v.push_back(nums);
//	}
//	for(int i=0;i<v.size();i++){
//		cout<<v[i];
//	}
//	
//} 


//北师大逆天夏令营输入输出


//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	int m,n;
//	cin>>m>>n;
//	cin.ignore();
//	int nums;
//	string line;
//	getline(cin,line);
//	stringstream ss(line);
//	vector<int> v;
//	while(ss>>nums){
//		v.push_back(nums);
//	}
//	for(int i=0;i<v.size();i++){
//		cout<<setw(8)<<v[i];
//	}
//	return 0;
//} 

 
	
//#include<bits/stdc++.h>
//using namespace std;
//int main(){
//	int m,n;
//	cin>>m>>n;
//	cin.ignore();
//	vector<int> v;
//	string line;
//	getline(cin,line);
//	stringstream ss(line);
//	int nums;
//	while(ss>>nums){
//		v.push_back(nums);
//	}
//	for(int i=0;i<v.size();i++){
//		cout<<v[i]<<endl;
//	}
//	return 0;
//} 

//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	int k=(int)time(NULL);
//	cout<<k;
//	
//	
//	return 0;
//}



//#include <bits/stdc++.h>
//using namespace std;
//struct singlylink{
//	int val;
//	singlylink*next;
//	singlylink(int n):val(n),next(nullptr){};
//};
//
//int main(){
//	singlylink* s0=new singlylink(0);
//	singlylink* s1=new singlylink(1);
//	singlylink* s2=new singlylink(2);
//	s0->next=s1;
//	s1->next=s2;
//	singlylink* head=s0;
//	while(head){
//		cout<<head->val<<endl; 
//		head=head->next;
//	}
//	return 0;
//}

//#include <bits/stdc++.h>
//using namespace std;
//
//struct singlelink{
//	int val;
//	singlelink* next;
//	singlelink(int n): val(n),next(nullptr){}; 
//};
//
//int main(){
//	singlelink* s0=new singlelink(0);
//	singlelink* s1=new singlelink(1);
//	singlelink* s2=new singlelink(2);
//	s0->next=s1;
//	s1->next=s2;
//	singlelink* head=s0;
//	while (head){
//		cout<<head->val<<endl;
//		head=head->next;
//	}
//	return 0;
//}

//使用数组初始化链表 
//#include <bits/stdc++.h>
//using namespace std;
//
//struct singlelink{
//	int val;
//	singlelink* next;
//	singlelink(int n):val(n),next(nullptr){};
//}; 
//
//void printsinglelink(singlelink* head){
//	while(head){
//		cout<<head->val<<endl;
//		head=head->next;
//	}	
//} 
//
//int main(){
//	vector<singlelink*> v={};
//	for(int i=0;i<10;i++){
//		v.push_back(new singlelink(i));
//	} 
//	for(int i=0;i<9;i++){
//		v[i]->next=v[i+1];
//	} 
//	
//	printsinglelink(v[0]);
//	return 0;
//}
// 


//#include <bits/stdc++.h>
//using namespace std;
//
//struct singlelink{
//	int val;
//	singlelink*next;
//	singlelink(int n):val(n),next(nullptr){}; 
//}; 
//
//void printlink(singlelink* head){
//	while(head){
//		cout<<head->val;
//		head=head->next;	
//	}
//}
//
//singlelink* reverse(singlelink* head){
//	singlelink* curr=head;
//	singlelink* prev(nullptr);
//	while(curr){
//		singlelink* temp=curr->next;
//		curr->next=prev;
//		prev=curr;
//		curr=temp;
//	}
//	return prev;
//}
//
//int main(){
//	singlelink* s0=new singlelink(0);
//	singlelink* s1=new singlelink(1);
//	singlelink* s2=new singlelink(2);
//	singlelink* s3=new singlelink(3);
//	singlelink* s4=new singlelink(4);
//	s0->next=s1;
//	s1->next=s2;
//	s2->next=s3;
//	s3->next=s4;
//	cout<<"before reverse:"<<endl;
//	printlink(s0);
//	cout<<endl;
//	s0=reverse(s0);
//	cout<<"after reverse:"<<endl;
//	printlink(s0);
//	return 0;
//}
//颠倒一个list 
//#include <bits/stdc++.h>
//using namespace std;
//struct singlelist{
//	int val;
//	singlelist* next;
//	singlelist(int n):val(n),next(nullptr){}
//};
//
//void printsinglelist(singlelist* head){
//	while(head){
//		cout<<head->val<<endl;
//		head=head->next;
//	}
//}
//
//singlelist* reverse(singlelist* head){
//	singlelist* curr=head;
//	singlelist* prev=nullptr;
//	
//	while(curr){
//		singlelist*temp=curr->next;
//		curr->next=prev;
//		prev=curr;
//		curr=temp;
//	}
//	return prev;
//	
//}
//
//
//int main(){
//	singlelist* s0=new singlelist(0);
//	singlelist* s1=new singlelist(1);
//	singlelist* s2=new singlelist(2);
//	singlelist* s3=new singlelist(3);
//	singlelist* s4=new singlelist(4);
//	singlelist* s5=new singlelist(5);
//	singlelist* s6=new singlelist(6);
//	singlelist* s7=new singlelist(7);
//	
//	s0->next=s1;
//	s1->next=s2;
//	s2->next=s3;
//	s3->next=s4;
//	s4->next=s5;
//	s5->next=s6;
//	s6->next=s7;

//	cout<<"before reverse"<<endl;
//	printsinglelist(s0);
//	cout<<"after reverse"<<endl;
//	s0=reverse(s0);
//	printsinglelist(s0);
//	return 0;
//}
//#include<bits/stdc++.h>
//using namespace std;
//struct singlelist{
//	int val;
//	singlelist* next;
//	singlelist(int n):val(n),next(nullptr){}; 
//}; 
//
//void deletenode(singlelist*head,int n){
//	singlelist* prev=head;
//	for(int i=1;i<=n-2;i++){
//		prev=prev->next;
//	}
//	singlelist*temp=prev->next; 
//	prev->next=prev->next->next;
//	//不能这么写对导致野指针访问 
//	//delete(prev->next);
//	delete(temp);
//}
//
//void printsinglelist(singlelist*head){
//	while(head){
//		cout<<head->val<<endl;
//		head=head->next;
//	}
//}
//
//
//int main(){
//	singlelist* s0=new singlelist(0);
//	singlelist* s1=new singlelist(1);
//	singlelist* s2=new singlelist(2);
//	singlelist* s3=new singlelist(3);
//	singlelist* s4=new singlelist(4);
//	singlelist* s5=new singlelist(5);
//	singlelist* s6=new singlelist(6);
//	singlelist* s7=new singlelist(7);
//	
//	s0->next=s1;
//	s1->next=s2;
//	s2->next=s3;
//	s3->next=s4;
//	s4->next=s5;
//	s5->next=s6;
//	s6->next=s7;
//	
//	cout<<"before delete:"<<endl;
//	printsinglelist(s0);
//	deletenode(s2,3);
//	cout<<"after delete:"<<endl;
//	printsinglelist(s0);
//}


//根据列表初始化一个链表，然后进行reverse


#include <bits/stdc++.h>
using namespace std;
struct singlelink{
	int val;
	singlelink* next;
	singlelink(int n):val(n),next(nullptr){};
}; 

int main(){
	vector<int> v;
	srand((unsigned)time(NULL));
	for(int i=0;i<5;i++){
		v.push_back(rand());
	}
	cout<<"初始化的列表"<<endl;
	for(int i=0;i<v.size();i++){
		cout<<setw(8)<<v[i];
	}
	cout<<endl;
	singlelink* head=new singlelink(v[0]);
	singlelink* curr=head;
	for(int i=1;i<=v.size()-1;i++){
		curr->next=new singlelink(v[i]);
		curr=curr->next;
	} 
	cout<<"打印根据列表初始化的链表的值" ;
	curr=head;
	while(curr){
		cout<<setw(8)<<curr->val;
		curr=curr->next; 
	} 
	cout<<endl;
	cout<<"打印反转链表的值"<<end;
	curr=head;
	singlelink* prev=curr;
	while(curr) 
	
}








 
//#include<bits/stdc++.h>
//using namespace std;
//int main(){
//	stack<int> s;
//	s.push(1);
//	s.push(2);
//	s.push(3);
//	cout<<s.size()<<endl; 
//	cout<<"栈顶的元素是："<<s.top()<<endl;
//	while(!s.empty()){
//		s.pop();
//	}
//	
//	cout<<s.size()<<endl;
//	return 0;
//} 

//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	stack <int>s;
//	s.push(10);
//	s.push(20);
//	s.push(30);
//	s.push(40);
//	cout<<"当前栈顶是"<<s.top();
//	cout<<"当前栈的大小是"<<s.size(); 
//	while(!s.empty()){
//		s.pop();
//	}
//	
//	cout<<"当前栈的大小是"<<s.size(); 
//	return 0;
//}

//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	queue<int> q;
//	
//	q.push(10);
//	q.push(20);
//	q.push(30);
//	
//	cout<<"队首元素"<<q.front()<<endl;
//	cout<<"队末元素"<<q.back()<<endl; 
//	
//	cout<<"当前队容量："<<q.size()<<endl;
//	
//	q.pop();
//	cout<<"出队之后"<<endl;
//	cout<<"队首元素"<<q.front()<<endl;
//	cout<<"队末元素"<<q.back()<<endl;
//	cout<<"当前队伍容量"<<q.size()<<endl; 
//}

//BFS层序遍历
//#include<bits/stdc++.h>
//using namespace std;
//struct treenode{
//	int val;
//	treenode* right;
//	treenode* left;
//	treenode(int n):val(n),right(nullptr),left(nullptr){};	
//};
//int main(){
//	/*Tree structure
//	         0
//	        / \
//	       1   2
//	      / \ /\
//	     5  78 9
//	*/
//	treenode* root =new treenode(0);
//	root->left=new treenode(1);
//	root->right=new treenode(2);
//	root->left->left=new treenode(5);
//	root->left->right=new treenode(7);
//	root->right->left=new treenode(8);
//	root->right->right=new treenode(9);
//	
//	queue<treenode*> qtree;
//	qtree.push(root);
//	while(!qtree.empty()){
//		treenode* curr=qtree.front();
//		qtree.pop();
//		cout<<curr->val<<endl;
//		if(curr->right){
//			qtree.push(curr->right);
//		}
//		if(curr->left){
//			qtree.push(curr->left);
//		} 	
//	}
//	return 0;
//} 

//#include <bits/stdc++.h>
//using namespace std;
//struct treenode{
//	int val;
//	treenode* left;
//	treenode* right;
//	treenode(int n):val(n),left(nullptr),right(nullptr){}
//};
//int main(){
//	treenode* root=new treenode(0);
//	root->left=new treenode(1);
//	root->right=new treenode(2);
//	root->left->left=new treenode(3);
//	root->left->right=new treenode(5);
//	root->right->left=new treenode(7);
//	root->right->right=new treenode(8);
//	
//	queue<treenode*> qtree;
//	
//	qtree.push(root);
//	while(!qtree.empty()){
//		treenode* curr;
//		curr=qtree.front();
//		qtree.pop();
//		cout<<curr->val<<endl;
//		if(curr->left){
//			qtree.push(curr->left);
//		}
//		if(curr->right){
//			qtree.push(curr->right);
//		}
//		
//	} 
//	
//	return 0;
//}


//#include <bits/stdc++.h>
//using namespace std;
//struct treenode{
//	int val;
//	treenode* left;
//	treenode* right;
//	treenode(int n):val(n),left(nullptr),right(nullptr){}
//};
////中左右 
//void preorderthrough(treenode* root){
//	cout<<root->val<<endl;
//	if(root->left){
//		preorderthrough(root->left); 
//	}
//	if(root->right){
//		preorderthrough(root->right); 
//	}
//}
//
//int main(){
//	treenode* root=new treenode(0);
//	root->left=new treenode(1);
//	root->right=new treenode(2);
//	root->left->left=new treenode(3);
//	root->left->right=new treenode(4);
//	root->right->left=new treenode(5);
//	root->right->right=new treenode(6);
//	preorderthrough(root);
//	
//	return 0;
//} 
//



////执行随机数 
//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	srand((unsigned)time(NULL));
//	for(int i=0;i<5;i++){
//		int a=rand();
//		cout<<a<<endl;
//	} 
//	return 0;
//}
//接下来使用栈实现深度搜索
//深度搜索就是先根遍历，需要一直运算到一个东西既没有左边节点 有没有后边节点才会返回出这个节点。
//#include <bits/stdc++.h>
//using namespace std;
//class TreeNode{
//public:
//	int val;
//	TreeNode* left;
//	TreeNode* right;
//	//构造函数
//	TreeNode(int n): val(n),left(nullptr),right(nullptr){};
////深度优先搜索
//	static void dfsRecursive(TreeNode* root){
//	if(root==nullptr){return;}
//	cout<<root->val<<endl;
//	dfsRecursive(root->left);
//	dfsRecursive(root->right);
//}
//}; 
//
//int main(){
//	TreeNode* root=new TreeNode(0);
//	root->left=new TreeNode(1);
//	root->right=new TreeNode(2);
//	root->left->left=new TreeNode(3);
//	root->left->right=new TreeNode(4);
//	root->right->left=new TreeNode(5);
//	root->right->right=new TreeNode(6);
//	TreeNode::dfsRecursive(root); 
//}













//#include <bits/stdc++.h>
//using namespace std;
//struct treenode{
//	int val;
//	treenode* left;
//	treenode* right;
//	treenode(int n):val(n),left(nullptr),right(nullptr){}
//};
//
//
//int main(){
//	treenode* root=new treenode(0);
//	root->left=new treenode(1);
//	root->right=new treenode(2);
//	root->left->left=new treenode(3);
//	root->left->right=new treenode(4);
//	root->right->left=new treenode(5);
//	root->right->right=new treenode(6);
//	
//	
//	return 0;
//} 

////给定一个字符串，统计其中字母、数字、空格和其他字符的个数。
//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	string s;
//	getline(cin,s);
//	int a[4]={0};
//	for (int i=0;i<s.size();i++){
//		if((s[i]>='a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z')){
//			a[0]++;
//		}else if((s[i]=='1')||(s[i]=='2')||(s[i]=='3')||(s[i]=='4')||(s[i]=='5')||(s[i]=='6')||(s[i]=='7')||(s[i]=='8')||(s[i]=='9')||(s[i]=='0')){
//			a[1]++;
//		}else if(s[i]==' '){
//			a[2]++;
//		}else{
//			a[3]++; 
//		}
//	}
//	for(int i=0;i<4;i++){
//		cout<<a[i];
//	} 
//	
//	return 0;
//} 

//2x2矩阵的k次幂
//给定一个2x2的矩阵A和一个非负整数k，计算k次幂


//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	int arr[2][2]={{1,2},{3,4}};
//	int k;
//	cin>>k;
//	int out[2][2]={{1,2},{3,4}};
//	for(int i=1;i<k;i++){
//		out[0][0]=out[0][0]*arr[0][0]+out[0][1]*arr[1][0];
//		out[0][1]=out[0][0]*arr[0][1]+out[0][1]*arr[1][1];
//		out[1][0]=out[1][0]*arr[0][0]+out[1][1]*arr[1][0];
//		out[1][1]=out[1][0]*arr[0][1]+out[1][1]*arr[1][1];
//	}
//	
//	for(int i=0;i<2;i++){
//		for(int j=0;j<2;j++){
//			cout<<out[i][j]<<" ";
//		}
//		cout<<endl;
//	} 
//	return 0;
//
//}

//#include <bits/stdc++.h>
//using namespace std;
//
//struct singlelink{
//	int val;
//	singlelink* next;
//	singlelink(int n):val(n),next(nullptr){}
//}; 
//
//int main(){
//	srand((unsigned)time(NULL));
//	singlelink* curr=new singlelink(rand());
//	singlelink* head1=curr;
//	for (int i=1;i<=9;i++){
//		singlelink* newnode=new singlelink(rand());
//		curr->next=newnode;
//		curr=newnode;
//	}
//	cout<<"l1:"<<endl;
//	curr=head1;
//	while(curr){
//		cout<<curr->val<<endl;
//		curr=curr->next;
//	}
//	
//	singlelink* head2=new singlelink(rand());
//	curr=head2;
//	for(int i=0;i<=7;i++){
//		curr->next=new singlelink(rand());
//		curr=curr->next;
//	}
//	curr=head2;
//	cout<<"l2:"<<endl;
//	while(curr){
//		cout<<curr->val<<endl;
//		curr=curr->next;
//	}
//	cout<<"合并后："<<endl;
//	//首先尝试非升序合并
//	curr=head1;
//	while(curr->next){
//		curr=curr->next;
//	}
//	curr->next=head2;
//	curr=head1;
//	while(curr){
//		cout<<curr->val<<endl;
//		curr=curr->next;
//	}
//	cout<<"接下来尝试排序：";
//	curr=head1;
//	 
//	
//	return 0;
//}
//
//动态路径 
//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	vector<vector<int>> triangle={
//	{2 },
//	{3,4 },
//	//n-2
//	{6,5,7 },
//	//n-1
//	{4,1,8,3}
//	};
//	
//	//第一层到第n层 
//	for(int i=triangle.size()-2;i>=0;i--){
//		for(int j=0;j<=i;j++){
//			triangle[i][j]=triangle[i][j]+max(triangle[i+1][j],triangle[i+1][j+1]);			
//		}
//		
//	}
//	cout<<triangle[0][0];
//}
//
//#include <bits/stdc++.h> 
//using namespace std;
//int main(){
//	string s;
//	cin>>s;
//	stack<char> stk;
//	bool isvalid=true;
//	for(char c:s){
//		if(c=='{'||c=='('||c=='['){
//			stk.push(c);
//		}else if(c==')'||c==']'||c=='}'){
//			if(stk.empty()){
//				isvalid=false;
//				break;
//			}
//			char top=stk.top();
//			if((c==')'&&top!='(')||
//			   (c==']'&&top!='[')||
//			   (c=='}'&&top!='{')){
//			   	isvalid=false;
//				break;
//			}
//			stk.pop();
//		} 
//	}
//	if(!stk.empty()){
//		isvalid=false;
//	}
//	if(isvalid){
//		cout<<"括号成功匹配"<<endl; 
//	}
//	else{
//		cout<<"未能成功匹配"<<endl; 
//	}
//	return 0;
//	}

//#include <bits/stdc++.h>
//using namespace std;
//int main(){
////	vector<vector<int>> ans={{3,4525,43234,2},{235,4653,34,21},{3456,34,312,34}};
////	int rows=ans.size();
////	int columns=ans[0].size();
////	for(int i=0;i<rows;i++){
////		for(int j=0;j<columns;j++){
////			cout<<setw(8)<<ans[i][j];
////		}
////		cout<<endl;
////	}
////	cout<<"实现增加一筐1的操作"<<endl;
////	cout<<"add rows first"<<endl;
//	vector<int> n={0,1,2};
//	n.insert(n.begin(),2);
//	for(int i=0;i<4;i++){
//		cout<<setw(8)<<n[i];
//	}
//	
//	
//	
//		
//	return 0;
//	
//}

//#include <bits/stdc++.h>
//using namespace std;
//int main(){
//	vector <vector<int>> v={{32,234,1234,5},{2134,123,13412,3},{13425,123,143123,32}};
//	cout<<"before insertion"<<endl;
//	for(int i=0;i<=v.size()-1;i++){
//		for(int j=0;j<=v[0].size()-1;j++){
//			cout<<setw(8)<<v[i][j];
//		}
//		cout<<endl;
//	}
//	cout<<"after row insertion"<<endl;
//	vector<int> rowinsterion;
//	for(int i=0;i<v[0].size();i++){
//		rowinsterion.push_back(1);
//	}
//	v.insert(v.begin(),rowinsterion);
//	v.insert(v.end(),rowinsterion);
//	for(int i=0;i<=v.size()-1;i++){
//		for(int j=0;j<=v[0].size()-1;j++){
//			cout<<setw(8)<<v[i][j];
//		}
//		cout<<endl;
//	}
//	cout<<"after column insertion"<<endl;
//	for(int i=0;i<v.size();i++){
//		v[i].insert(v[i].begin(),1);
//		v[i].insert(v[i].end(),1);
//	}
//	for(int i=0;i<=v.size()-1;i++){
//		for(int j=0;j<=v[0].size()-1;j++){
//			cout<<setw(8)<<v[i][j];
//		}
//		cout<<endl;
//	}
//	return 0;
//}	




