#include <stdio.h>

struct Attribute
{
  char *name, *value;
  struct Attribute *next;
};

struct Tag
{
  char *name, *innerHTML;
  struct Attribute *firstAttribute;
  struct Tag *next, *firstChild;
};

int main(void)
{
  struct Attribute id, *currentAttribute;
  struct Tag div, *currentTag;
  id.name = "id";
  id.value = "miau";
  id.next = NULL;
  div.name = "div";
  div.innerHTML = "miau :3";
  div.firstAttribute = &id;
  div.next = NULL;
  div.firstChild = NULL;
  currentTag = &div;
  currentAttribute = &id;

  while (currentTag != NULL)
  {
    printf("<%s ", currentTag->name);
    while (currentAttribute != NULL)
    {
      printf("%s=\"%s\" ", currentAttribute->name,  currentAttribute->value);
      currentAttribute = currentAttribute->next;
    }
    printf(">%s</%s>", currentTag->innerHTML, currentTag->name);
    currentTag = currentTag->next;
  }
  printf("\n");

  return 0;
}
