
//Assignment Question 4
//Roll Number 1024240023
#include <iostream>
using namespace std;
bool isVowel(char ch) {
    if (ch>='A' && ch<='Z') {
        ch=ch+32; 
    }
    return (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u');
}

int str_len(char str[]) {
    int len=0;
    while (str[len]!='\0') {
        len++;
    }
    return len;
}
void concat(char str1[],char str2[]) {
    int len1=str_len(str1);
    int len2=str_len(str2);
    for (int i=0;i<len2;i++) {
        str1[len1+i]=str2[i];
    }
    str1[len1+len2]='\0';
}
void str_copy(char dest[],char src[]) {
    int i=0;
    while (src[i]!='\0') {
        dest[i]=src[i];
        i++;
    }
    dest[i]='\0';
}
int str_cmp(char str1[],char str2[]) {
    int i=0;
    while (str1[i]!='\0' && str2[i]!='\0') {
        if (str1[i] != str2[i]) {
            return (str1[i]-str2[i]);
        }
        i++;
    }
    return (str1[i]-str2[i]);
}

int main() {
    cout<<"\tMENU\n";
    cout<<"1. Concatenate one string to another string.\n";
    cout<<"2. Reverse a string.\n";
    cout<<"3. Delete all the vowels from the string.\n";
    cout<<"4. Sort the strings in alphabetical order.\n";
    cout<<"5. Convert a character from uppercase to lowercase.\n";
    cout<<"Enter your choice: ";
    int choice;
    cin>>choice;
    cin.ignore(); 
    switch (choice) {
        case 1: {
            char str1[200],str2[100];
            cout<<"Enter first string: ";
            cin.getline(str1,200);
            cout<<"Enter second string: ";
            cin.getline(str2,100);
            concat(str1,str2);
            cout<<"Concatenated string: "<<str1<<endl;
            break;
        }
        case 2: {
            char str[200];
            cout<<"Enter a string: ";
            cin.getline(str, 200);
            int n=str_len(str);
            for (int i=0;i<n/2;i++) {
                char temp=str[i];
                str[i]=str[n-1-i];
                str[n-1-i]=temp;
            }
            cout<<"Reversed string: "<<str<<endl;
            break;
        }
        case 3: {
            char str[200],result[200];
            cout<<"Enter a string: ";
            cin.getline(str,200);
            int k=0;
            for (int i=0;str[i]!='\0';i++) {
                if (!isVowel(str[i])) {
                    result[k++]= str[i];
                }
            }
            result[k]='\0';
            cout<<"String without vowels: "<<result<<endl;
            break;
        }
        case 4: {
            int n;
            cout<<"Enter number of strings: ";
            cin>>n;
            cin.ignore();
            char arr[100][100];
            cout<<"Enter "<<n<<" strings:\n";
            for (int i=0;i<n;i++) {
                cin.getline(arr[i], 100);
            }
            for (int i=0;i<n-1;i++) {
                for (int j=0;j<n-i-1;j++) {
                    if (str_cmp(arr[j],arr[j+1])>0) {
                        char temp[100];
                        str_copy(temp, arr[j]);
                        str_copy(arr[j], arr[j+1]);
                        str_copy(arr[j+1], temp);
                    }
                }
            }
            cout<<"\nStrings in alphabetical order:\n";
            for (int i=0;i<n;i++) {
                cout<<arr[i]<<endl;
            }
            break;
        }
        case 5: {
            char ch;
            cout<<"Enter an uppercase character: ";
            cin>>ch;
            if (ch >= 'A' && ch <= 'Z') {
                ch=ch+32; 
            }
            cout<<"Lowercase: "<<ch<<endl;
            break;
        }
        default:
            cout << "Invalid choice\n";
    }
    return 0;
}
