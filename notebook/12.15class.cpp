// //strcpy的指针实现
// #include <stdio.h>
// int main()
// {
//     char a[100], b[100];
//     scanf("%s", a);
//     char *p = a;
//     char *q = b;
//     while (*p != '\0')
//     {
//         *q = *p;
//         p++;
//         q++;
//     }
//     *q = '\0';
//     printf("%s", b);
//     return 0;
// }
// void strcpy(char *dest, char *src){
//     while(*dest++ = *src++);
// }//直到0的时候while刚好结束


//c结构体指针实现链表
struct Node
{
    int data;
    struct Node *next;
};
int main(){
    Node*p = new Node;
    p->data = 1;
    p->next = NULL;

    Node*q = p;
    for (int i = 2; i < 10; i++)
    {
        q->next = new Node;
        q->next->data = i + 2;
        q->next->next = NULL;
        q = q->next;
    }
//方法2，从后面向前生成
    Node*head = new Node;
    head->data = 10;
    head->next = NULL;
    for (int i = 9; i > 0; i--)
    {
        Node*temp = new Node;
        temp->data = i;
        temp->next = head;
        head = temp;
    }
//链表的插入
    Node*temp = new Node;
    temp->data = 100;
    temp->next = head->next;
    head->next = temp;
//链表的删除
    Node*temp2 = head->next;
    head->next = temp2->next;
    delete temp2;

}
//双向链表
int main2(){
    struct Node
    {
        int data;
        Node*next;
        Node*prev;
    };
    Node*p = new Node;
    p->data = 1;
    p->next = NULL;
    p->prev = NULL;

    Node*q = p;
    for (int i = 2; i < 10; i++)
    {
        q->next = new Node;
        q->next->data = i + 2;
        q->next->next = NULL;
        q->next->prev = q;
        q = q->next;
    }
}
//二叉树
struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;
};
//二叉树表示多叉树
struct TreeNode {
    int data;
    TreeNode* firstChild;
    TreeNode* nextSibling;
};