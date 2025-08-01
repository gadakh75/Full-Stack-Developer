const { Configuration, OpenAIApi } = require('openai');
require('dotenv').config();
const configuration = new Configuration({ apiKey: process.env.OPENAI_API_KEY });
const openai = new OpenAIApi(configuration);
exports.getRecommendation = async (req, res) => {
  const { prompt } = req.body;
  const resp = await openai.createChatCompletion({
    model: 'gpt-3.5-turbo',
    messages: [{ role: 'user', content: prompt }]
  });
  res.json({ reply: resp.data.choices[0].message.content });
};
