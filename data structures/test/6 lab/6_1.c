#include <stdio.h>
#include <stdlib.h>

struct stack {
  char data;
  struct stack *next;
};

struct stack *push(struct stack *top, char data) {
  struct stack *new_node = (struct stack *)malloc(sizeof(struct stack));
  new_node->data = data;
  new_node->next = top;
  top = new_node;
  return top;
}

struct stack *pop(struct stack *top) {
  if (top == NULL) {
    return NULL;
  }
  struct stack *temp = top;
  top = top->next;
  free(temp);
  return top;
}

int peek(struct stack *top) {
  if (top == NULL) {
    return -1;
  }
  return top->data;
}

int is_operand(char ch) {
  return (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9');
}

int is_operator(char ch) {
  return ch == '+' || ch == '-' || ch == '*' || ch == '/';
}

int precedence(char ch) {
  switch (ch) {
  case '+':
  case '-':
    return 1;
  case '*':
  case '/':
    return 2;
  }
  return -1;
}

void convert_infix_to_postfix(char *infix, char *postfix) {
  struct stack *top = NULL;
  int i = 0, j = 0;
  while (infix[i] != '\0') {
    if (is_operand(infix[i])) {
      postfix[j++] = infix[i++];
    } else if (is_operator(infix[i])) {
      while (top != NULL && precedence(infix[i]) <= precedence(peek(top))) {
        postfix[j++] = pop(top);
      }
      push(top, infix[i++]);
    } else if (infix[i] == '(') {
      push(top, infix[i++]);
    } else if (infix[i] == ')') {
      while (top != NULL && peek(top) != '(') {
        postfix[j++] = pop(top);
      }
      pop(top);
      i++;
    }
  }
  while (top != NULL) {
    postfix[j++] = pop(top);
  }
  postfix[j] = '\0';
}

int main() {
  char infix[] = "a + b * c";
  char postfix[100];
  convert_infix_to_postfix(infix, postfix);
  printf("Postfix expression: %s\n", postfix);
  return 0;
}