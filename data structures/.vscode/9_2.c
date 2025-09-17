#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *left;
    int info;
    struct node *right;
};

struct node *root = NULL;

typedef struct node Node;

void create_BST()
{
    int option;
    do
    {
        Node *newnode = (Node *)malloc(sizeof(Node));
        printf("Enter info: ");
        scanf("%d", &newnode->info);
        newnode->left = NULL;
        newnode->right = NULL;

        if (root == NULL)
        {
            root = newnode;
        }
        else
        {
            Node *ptr = root;
            while (ptr != NULL)
            {
                if (newnode->info < ptr->info && ptr->left == NULL)
                {
                    ptr->left = newnode;
                    break;
                }
                else if (newnode->info < ptr->info && ptr->left != NULL)
                {
                    ptr = ptr->left;
                }
                else if (newnode->info > ptr->info && ptr->right == NULL)
                {
                    ptr->right = newnode;
                    break;
                }
                else
                {
                    ptr = ptr->right;
                }
            }
        }
        printf("Do you want to continue? 1/0: ");
        scanf("%d", &option);
    } while (option == 1);
}

void preorderTraversal(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->info);
        preorderTraversal(root->left);
        preorderTraversal(root->right);
    }
}

void inorderTraversal(struct node *root)
{
    if (root != NULL)
    {
        inorderTraversal(root->left);
        printf("%d ", root->info);
        inorderTraversal(root->right);
    }
}

void postorderTraversal(struct node *root)
{
    if (root != NULL)
    {
        postorderTraversal(root->left);
        postorderTraversal(root->right);
        printf("%d ", root->info);
    }
}

void search()
{
    int ele;
    printf("Enter element value:");
    scanf("%d", &ele);
    struct node *ptr = root;
    while (ptr != NULL)
    {
        if (ele == ptr->info)
        {
            printf("Element found: %d\n", ptr->info);
            return;
        }
        else if (ele < ptr->info)
        {
            ptr = ptr->left;
        }
        else
        {
            ptr = ptr->right;
        }
    }
    printf("Element not found!\n");
}

// Function to find the node with the smallest value in the BST
void findMin()
{
    if (root == NULL)
    {
        printf("The BST is empty!\n");
        return;
    }
    else
    {
        struct node *ptr = root;
        while (ptr->left != NULL)
        {
            ptr = ptr->left;
        }
        printf("Smallest Element in the BST: %d\n", ptr->info);
    }
}

// Function to find the node with the largest value in the BST
void findMax()
{
    if (root == NULL)
    {
        printf("The BST is empty!\n");
        return;
    }
    else
    {
        struct node *ptr = root;
        while (ptr->right != NULL)
        {
            ptr = ptr->right;
        }
        printf("Largest Element in the BST: %d\n", ptr->info);
    }
}

// Function to calculate the height of a node in the BST
int height(struct node *node)
{
    if (node == NULL)
        return -1;

    int leftHeight = height(node->left);
    int rightHeight = height(node->right);

    return (leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
}

// Function to count the number of leaf nodes in the BST
int countLeafNodes(struct node *root)
{
    if (root == NULL)
        return 0;
    if (root->left == NULL && root->right == NULL)
        return 1;

    return countLeafNodes(root->left) + countLeafNodes(root->right);
}

// Function to find the node with the minimum value in the BST
struct node *minimum_BST(struct node *ptr)
{
    if (ptr == NULL)
    {
        return NULL;
    }
    else if (ptr->left == NULL)
    {
        return ptr;
    }
    else
    {
        return minimum_BST(ptr->left);
    }
}

// Function to delete a node with a given key from the BST
struct node *delete_BST(struct node *ptr, int x)
{
    struct node *temp;
    if (ptr == NULL)
    {
        return NULL;
    }
    else if (x > ptr->info)
    {
        ptr->right = delete_BST(ptr->right, x);
    }
    else if (x < ptr->info)
    {
        ptr->left = delete_BST(ptr->left, x);
    }
    else
    {
        if (ptr->left == NULL && ptr->right == NULL)
        {
            free(ptr);
            return NULL;
        }
        else if (ptr->left == NULL || ptr->right == NULL)
        {
            if (ptr->left != NULL)
            {
                temp = ptr->left;
            }
            else
            {
                temp = ptr->right;
            }
            free(ptr);
            return temp;
        }
        else
        {
            temp = minimum_BST(ptr->right);
            ptr->info = temp->info;
            ptr->right = delete_BST(ptr->right, temp->info);
        }
    }
    return ptr;
}

int main()
{

    int choice, x;

    do
    {
        printf("\n----- Menu -----\n");
        printf("1. Insert\n");
        printf("2. Preorder Traversal\n");
        printf("3. Inorder Traversal\n");
        printf("4. Postorder Traversal\n");
        printf("5. Search\n");
        printf("6. Display Largest Element\n");
        printf("7. Display Smallest Element\n");
        printf("8. Height of a Node\n");
        printf("9. Count Leaf Nodes\n");
        printf("10. Delete\n");
        printf("11. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            create_BST();
            break;
        case 2:
            printf("Preorder Traversal: ");
            preorderTraversal(root);
            printf("\n");
            break;
        case 3:
            printf("Inorder Traversal: ");
            inorderTraversal(root);
            printf("\n");
            break;
        case 4:
            printf("Postorder Traversal: ");
            postorderTraversal(root);
            printf("\n");
            break;
        case 5:
            search();
            break;
        case 6:
            findMax();
            break;
        case 7:
            findMin();
            break;
        case 8:
            printf("Height of the BST: %d\n", height(root));
            break;
        case 9:
            printf("Number of Leaf Nodes: %d\n", countLeafNodes(root));
            break;
        case 10:
            printf("Enter the element to be deleted: ");
            scanf("%d", &x);
            root = delete_BST(root, x);
            break;
        case 11:
            printf("Exiting the program.\n");
            break;
        default:
            printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 11);

    return 0;
}