import openai
import os
API_KEY = os.environ.get('OPENAI_API_KEY')
openai.api_key = API_KEY
 # function that generated the response from chatgpt
def chatGPTResponse(conversation):
    try:
        response = openai.ChatCompletion.create(
            model='gpt-3.5-turbo',
            messages=conversation
        )
    except openai.error.APIConnectionError:
        return None
    conversation.append({'role':response.choices[0].message.role, 'content': response.choices[0].message.content})
    return conversation
    #initialisation of AI
    def initialisation
    conversation[]
    conversation.append({'role':'system','content':'How many i help you?'})
    conversation = chatGPTResponse(conversation)
    #function that returns the response
    def getResponse(prompt):
        global conversation 
        conversation.append({'role':'system','content':prompt})
        conversation = chatGPTResponse(conversation)
        return conversation[-1]['content'].strip()
        #code for testing purpose
        if__name__ =="__main__":