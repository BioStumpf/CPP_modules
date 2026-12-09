#ifndef BRAIN
#define BRAIN

#include <string>
#include <stdint.h>

class Brain {

public:
	typedef std::string IdeaArray[100];

	Brain();
	Brain(const Brain &);
	Brain &operator=(const Brain &);
	~Brain();

	const IdeaArray &get_ideas() const;
	void set_idea(const uint8_t idx, const std::string &idea);

private:
	IdeaArray ideas;
	
};
#endif // !BRAIN
